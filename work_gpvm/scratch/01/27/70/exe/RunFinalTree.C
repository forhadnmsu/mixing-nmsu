/// ROOT macro for making output format consitent with uiuc.
/**
 * This step processes the outputs of all runs processed by the 1st step (`AnaStep1.C`).
 * Therefore you should include in this step
 *  - Variable parts of your analysis (like analysis-cut tuning and plot painting).
 *
 * The contents of the analysis are implemented in the analysis modules.
 */
R__LOAD_LIBRARY(E906Ana)
void RunFinalTree()
{
  gSystem->Load("libE906Ana.so");
 // const char* dir_data="/pnfs/e1039/persistent/users/mhossain/nmsu_mixing_lh2_rs67_i_shift2";
  const char* dir_data="scratch";
  const string ds="67"; //roadset
  const int verb=1;
  auto ana = new FinalTree();
  //ana->SetOutputDir("/seaquest/users/mhossain/mixing_sys/e906-root-ana/work_gpvm/final_data_out");
  //ana->SetOutputDir("/seaquest/users/mhossain/mixing_sys/e906-root-ana/work_gpvm/test");
  ana->SetOutputDir("test");

  //ana->InitStep2();
  RunList run_list(ds);
  run_list.Verbosity(verb); // 0=quiet, 1=normal, 2=verbose

 for (int i_run = 0; i_run < run_list.GetN(); i_run++) {
    int run_id;
    TFile* file;
    if (run_list.OpenRunFile(dir_data, i_run, run_id, file) != 0) continue;

    ana->AnalyzeData_Mix(run_id, file);
  }
  delete ana;
  exit(0);
}
