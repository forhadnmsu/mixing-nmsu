/// ROOT macro for the 1st analysis step.
/**
 * This step processes one run given as the 1st argument (run_id).
 * It is executed for multiple runs in parallel.
 * Therefore you should include in this step
 *  - Time-consuming parts of your analysis (like event reconstruction) and
 *  - Stable parts of your analysis (like basic analysis cuts).
 *
 * The contents of the analysis are implemented in the analysis modules.
 * You find or create all analysis modules under `src/`, such as `AnaHodoTime`.
 * You select one of them in `MacroCommon.C`.
 */

R__LOAD_LIBRARY(E906Ana)
#include "MacroCommon.h"
#include <TFile.h>
#include <TSystem.h>
#include <iostream>

int AnaStep1(const std::string ds, const int run_id, const std::string fn_raw, const std::string fn_rec, const int n_evt = 0)
{
  std::cout << "AnaStep1: ds=" << ds << ", run_id=" << run_id
            << ", fn_raw=" << fn_raw << ", fn_rec=" << fn_rec
            << ", n_evt=" << n_evt << std::endl;

  // ROOT >= 6.20: No GetDynamicLibrary, so check manually
  if (!gSystem->DynamicPathName("libE906Ana.so", kTRUE)) {
    std::cerr << "Error: libE906Ana.so not found in ROOT library path." << std::endl;
    return 1;
  }
  gSystem->Load("libE906Ana.so");

  TFile* f_raw = TFile::Open(fn_raw.c_str());
  if (!f_raw || f_raw->IsZombie()) {
    std::cerr << "Error: Cannot open raw file " << fn_raw << std::endl;
    return 1;
  }
  f_raw->Close();

  TFile* f_rec = TFile::Open(fn_rec.c_str());
  if (!f_rec || f_rec->IsZombie()) {
    std::cerr << "Error: Cannot open rec file " << fn_rec << std::endl;
    return 1;
  }
  f_rec->Close();

  ana->SetDataset(ds);
  ana->SetRunID(run_id);
  ana->SetNumEventsAnalyzed(n_evt);

  // These now return void — can’t store in int
  ana->Init();
  ana->Analyze(fn_raw, fn_rec);
  ana->End();

  delete ana;
  return 0;
}

