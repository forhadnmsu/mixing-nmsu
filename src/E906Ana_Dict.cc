// Do NOT change. Changes will be lost next time file is generated

#define R__DICTIONARY_FILENAME E906Ana_Dict
#define R__NO_DEPRECATION

/*******************************************************************/
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#define G__DICTIONARY
#include "ROOT/RConfig.hxx"
#include "TClass.h"
#include "TDictAttributeMap.h"
#include "TInterpreter.h"
#include "TROOT.h"
#include "TBuffer.h"
#include "TMemberInspector.h"
#include "TInterpreter.h"
#include "TVirtualMutex.h"
#include "TError.h"

#ifndef G__ROOT
#define G__ROOT
#endif

#include "RtypesImp.h"
#include "TIsAProxy.h"
#include "TFileMergeInfo.h"
#include <algorithm>
#include "TCollectionProxyInfo.h"
/*******************************************************************/

#include "TDataMember.h"

// Header files passed as explicit arguments
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaBase.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaChamHit.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaDimuon.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaHitMatrix.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaHitTree.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaHodoTime.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaNim3.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaOccupancy.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/AnaSortMixVertex.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/FinalTree.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/RunList.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/TreeData.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/UtilBeam.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/UtilHist.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/UtilTarget.h"
#include "/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/UtilTdc.h"

// Header files passed via #pragma extra_include

// The generated code does not explicitly qualify STL entities
namespace std {} using namespace std;

namespace UtilBeam {
   namespace ROOTDict {
      inline ::ROOT::TGenericClassInfo *GenerateInitInstance();
      static TClass *UtilBeam_Dictionary();

      // Function generating the singleton type initializer
      inline ::ROOT::TGenericClassInfo *GenerateInitInstance()
      {
         static ::ROOT::TGenericClassInfo 
            instance("UtilBeam", 0 /*version*/, "UtilBeam.h", 5,
                     ::ROOT::Internal::DefineBehavior((void*)nullptr,(void*)nullptr),
                     &UtilBeam_Dictionary, 0);
         return &instance;
      }
      // Insure that the inline function is _not_ optimized away by the compiler
      ::ROOT::TGenericClassInfo *(*_R__UNIQUE_DICT_(InitFunctionKeeper))() = &GenerateInitInstance;  
      // Static variable to force the class initialization
      static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstance(); R__UseDummy(_R__UNIQUE_DICT_(Init));

      // Dictionary for non-ClassDef classes
      static TClass *UtilBeam_Dictionary() {
         return GenerateInitInstance()->GetClass();
      }

   }
}

namespace UtilHist {
   namespace ROOTDict {
      inline ::ROOT::TGenericClassInfo *GenerateInitInstance();
      static TClass *UtilHist_Dictionary();

      // Function generating the singleton type initializer
      inline ::ROOT::TGenericClassInfo *GenerateInitInstance()
      {
         static ::ROOT::TGenericClassInfo 
            instance("UtilHist", 0 /*version*/, "UtilHist.h", 8,
                     ::ROOT::Internal::DefineBehavior((void*)nullptr,(void*)nullptr),
                     &UtilHist_Dictionary, 0);
         return &instance;
      }
      // Insure that the inline function is _not_ optimized away by the compiler
      ::ROOT::TGenericClassInfo *(*_R__UNIQUE_DICT_(InitFunctionKeeper))() = &GenerateInitInstance;  
      // Static variable to force the class initialization
      static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstance(); R__UseDummy(_R__UNIQUE_DICT_(Init));

      // Dictionary for non-ClassDef classes
      static TClass *UtilHist_Dictionary() {
         return GenerateInitInstance()->GetClass();
      }

   }
}

namespace UtilTdc {
   namespace ROOTDict {
      inline ::ROOT::TGenericClassInfo *GenerateInitInstance();
      static TClass *UtilTdc_Dictionary();

      // Function generating the singleton type initializer
      inline ::ROOT::TGenericClassInfo *GenerateInitInstance()
      {
         static ::ROOT::TGenericClassInfo 
            instance("UtilTdc", 0 /*version*/, "UtilTdc.h", 6,
                     ::ROOT::Internal::DefineBehavior((void*)nullptr,(void*)nullptr),
                     &UtilTdc_Dictionary, 0);
         return &instance;
      }
      // Insure that the inline function is _not_ optimized away by the compiler
      ::ROOT::TGenericClassInfo *(*_R__UNIQUE_DICT_(InitFunctionKeeper))() = &GenerateInitInstance;  
      // Static variable to force the class initialization
      static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstance(); R__UseDummy(_R__UNIQUE_DICT_(Init));

      // Dictionary for non-ClassDef classes
      static TClass *UtilTdc_Dictionary() {
         return GenerateInitInstance()->GetClass();
      }

   }
}

namespace ROOT {
   static TClass *AnaBase_Dictionary();
   static void AnaBase_TClassManip(TClass*);
   static void delete_AnaBase(void *p);
   static void deleteArray_AnaBase(void *p);
   static void destruct_AnaBase(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaBase*)
   {
      ::AnaBase *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaBase));
      static ::ROOT::TGenericClassInfo 
         instance("AnaBase", "AnaBase.h", 10,
                  typeid(::AnaBase), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaBase_Dictionary, isa_proxy, 3,
                  sizeof(::AnaBase) );
      instance.SetDelete(&delete_AnaBase);
      instance.SetDeleteArray(&deleteArray_AnaBase);
      instance.SetDestructor(&destruct_AnaBase);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaBase*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaBase*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaBase*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaBase_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaBase*>(nullptr))->GetClass();
      AnaBase_TClassManip(theClass);
   return theClass;
   }

   static void AnaBase_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaChamHit_Dictionary();
   static void AnaChamHit_TClassManip(TClass*);
   static void *new_AnaChamHit(void *p = nullptr);
   static void *newArray_AnaChamHit(Long_t size, void *p);
   static void delete_AnaChamHit(void *p);
   static void deleteArray_AnaChamHit(void *p);
   static void destruct_AnaChamHit(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaChamHit*)
   {
      ::AnaChamHit *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaChamHit));
      static ::ROOT::TGenericClassInfo 
         instance("AnaChamHit", "AnaChamHit.h", 11,
                  typeid(::AnaChamHit), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaChamHit_Dictionary, isa_proxy, 3,
                  sizeof(::AnaChamHit) );
      instance.SetNew(&new_AnaChamHit);
      instance.SetNewArray(&newArray_AnaChamHit);
      instance.SetDelete(&delete_AnaChamHit);
      instance.SetDeleteArray(&deleteArray_AnaChamHit);
      instance.SetDestructor(&destruct_AnaChamHit);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaChamHit*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaChamHit*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaChamHit*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaChamHit_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaChamHit*>(nullptr))->GetClass();
      AnaChamHit_TClassManip(theClass);
   return theClass;
   }

   static void AnaChamHit_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static void *new_EventData(void *p = nullptr);
   static void *newArray_EventData(Long_t size, void *p);
   static void delete_EventData(void *p);
   static void deleteArray_EventData(void *p);
   static void destruct_EventData(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::EventData*)
   {
      ::EventData *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::EventData >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("EventData", ::EventData::Class_Version(), "TreeData.h", 7,
                  typeid(::EventData), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::EventData::Dictionary, isa_proxy, 4,
                  sizeof(::EventData) );
      instance.SetNew(&new_EventData);
      instance.SetNewArray(&newArray_EventData);
      instance.SetDelete(&delete_EventData);
      instance.SetDeleteArray(&deleteArray_EventData);
      instance.SetDestructor(&destruct_EventData);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::EventData*)
   {
      return GenerateInitInstanceLocal(static_cast<::EventData*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::EventData*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_TrackData(void *p = nullptr);
   static void *newArray_TrackData(Long_t size, void *p);
   static void delete_TrackData(void *p);
   static void deleteArray_TrackData(void *p);
   static void destruct_TrackData(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::TrackData*)
   {
      ::TrackData *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::TrackData >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("TrackData", ::TrackData::Class_Version(), "TreeData.h", 23,
                  typeid(::TrackData), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::TrackData::Dictionary, isa_proxy, 4,
                  sizeof(::TrackData) );
      instance.SetNew(&new_TrackData);
      instance.SetNewArray(&newArray_TrackData);
      instance.SetDelete(&delete_TrackData);
      instance.SetDeleteArray(&deleteArray_TrackData);
      instance.SetDestructor(&destruct_TrackData);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::TrackData*)
   {
      return GenerateInitInstanceLocal(static_cast<::TrackData*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::TrackData*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_DimuonData(void *p = nullptr);
   static void *newArray_DimuonData(Long_t size, void *p);
   static void delete_DimuonData(void *p);
   static void deleteArray_DimuonData(void *p);
   static void destruct_DimuonData(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::DimuonData*)
   {
      ::DimuonData *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::DimuonData >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("DimuonData", ::DimuonData::Class_Version(), "TreeData.h", 35,
                  typeid(::DimuonData), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::DimuonData::Dictionary, isa_proxy, 4,
                  sizeof(::DimuonData) );
      instance.SetNew(&new_DimuonData);
      instance.SetNewArray(&newArray_DimuonData);
      instance.SetDelete(&delete_DimuonData);
      instance.SetDeleteArray(&deleteArray_DimuonData);
      instance.SetDestructor(&destruct_DimuonData);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::DimuonData*)
   {
      return GenerateInitInstanceLocal(static_cast<::DimuonData*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::DimuonData*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static void *new_OccData(void *p = nullptr);
   static void *newArray_OccData(Long_t size, void *p);
   static void delete_OccData(void *p);
   static void deleteArray_OccData(void *p);
   static void destruct_OccData(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::OccData*)
   {
      ::OccData *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::OccData >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("OccData", ::OccData::Class_Version(), "TreeData.h", 54,
                  typeid(::OccData), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::OccData::Dictionary, isa_proxy, 4,
                  sizeof(::OccData) );
      instance.SetNew(&new_OccData);
      instance.SetNewArray(&newArray_OccData);
      instance.SetDelete(&delete_OccData);
      instance.SetDeleteArray(&deleteArray_OccData);
      instance.SetDestructor(&destruct_OccData);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::OccData*)
   {
      return GenerateInitInstanceLocal(static_cast<::OccData*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::OccData*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaDimuon_Dictionary();
   static void AnaDimuon_TClassManip(TClass*);
   static void *new_AnaDimuon(void *p = nullptr);
   static void *newArray_AnaDimuon(Long_t size, void *p);
   static void delete_AnaDimuon(void *p);
   static void deleteArray_AnaDimuon(void *p);
   static void destruct_AnaDimuon(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaDimuon*)
   {
      ::AnaDimuon *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaDimuon));
      static ::ROOT::TGenericClassInfo 
         instance("AnaDimuon", "AnaDimuon.h", 14,
                  typeid(::AnaDimuon), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaDimuon_Dictionary, isa_proxy, 3,
                  sizeof(::AnaDimuon) );
      instance.SetNew(&new_AnaDimuon);
      instance.SetNewArray(&newArray_AnaDimuon);
      instance.SetDelete(&delete_AnaDimuon);
      instance.SetDeleteArray(&deleteArray_AnaDimuon);
      instance.SetDestructor(&destruct_AnaDimuon);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaDimuon*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaDimuon*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaDimuon*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaDimuon_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaDimuon*>(nullptr))->GetClass();
      AnaDimuon_TClassManip(theClass);
   return theClass;
   }

   static void AnaDimuon_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaHitMatrix_Dictionary();
   static void AnaHitMatrix_TClassManip(TClass*);
   static void *new_AnaHitMatrix(void *p = nullptr);
   static void *newArray_AnaHitMatrix(Long_t size, void *p);
   static void delete_AnaHitMatrix(void *p);
   static void deleteArray_AnaHitMatrix(void *p);
   static void destruct_AnaHitMatrix(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaHitMatrix*)
   {
      ::AnaHitMatrix *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaHitMatrix));
      static ::ROOT::TGenericClassInfo 
         instance("AnaHitMatrix", "AnaHitMatrix.h", 8,
                  typeid(::AnaHitMatrix), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaHitMatrix_Dictionary, isa_proxy, 3,
                  sizeof(::AnaHitMatrix) );
      instance.SetNew(&new_AnaHitMatrix);
      instance.SetNewArray(&newArray_AnaHitMatrix);
      instance.SetDelete(&delete_AnaHitMatrix);
      instance.SetDeleteArray(&deleteArray_AnaHitMatrix);
      instance.SetDestructor(&destruct_AnaHitMatrix);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaHitMatrix*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaHitMatrix*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaHitMatrix*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaHitMatrix_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaHitMatrix*>(nullptr))->GetClass();
      AnaHitMatrix_TClassManip(theClass);
   return theClass;
   }

   static void AnaHitMatrix_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaHitTree_Dictionary();
   static void AnaHitTree_TClassManip(TClass*);
   static void *new_AnaHitTree(void *p = nullptr);
   static void *newArray_AnaHitTree(Long_t size, void *p);
   static void delete_AnaHitTree(void *p);
   static void deleteArray_AnaHitTree(void *p);
   static void destruct_AnaHitTree(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaHitTree*)
   {
      ::AnaHitTree *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaHitTree));
      static ::ROOT::TGenericClassInfo 
         instance("AnaHitTree", "AnaHitTree.h", 8,
                  typeid(::AnaHitTree), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaHitTree_Dictionary, isa_proxy, 3,
                  sizeof(::AnaHitTree) );
      instance.SetNew(&new_AnaHitTree);
      instance.SetNewArray(&newArray_AnaHitTree);
      instance.SetDelete(&delete_AnaHitTree);
      instance.SetDeleteArray(&deleteArray_AnaHitTree);
      instance.SetDestructor(&destruct_AnaHitTree);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaHitTree*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaHitTree*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaHitTree*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaHitTree_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaHitTree*>(nullptr))->GetClass();
      AnaHitTree_TClassManip(theClass);
   return theClass;
   }

   static void AnaHitTree_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaHodoTime_Dictionary();
   static void AnaHodoTime_TClassManip(TClass*);
   static void *new_AnaHodoTime(void *p = nullptr);
   static void *newArray_AnaHodoTime(Long_t size, void *p);
   static void delete_AnaHodoTime(void *p);
   static void deleteArray_AnaHodoTime(void *p);
   static void destruct_AnaHodoTime(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaHodoTime*)
   {
      ::AnaHodoTime *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaHodoTime));
      static ::ROOT::TGenericClassInfo 
         instance("AnaHodoTime", "AnaHodoTime.h", 9,
                  typeid(::AnaHodoTime), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaHodoTime_Dictionary, isa_proxy, 3,
                  sizeof(::AnaHodoTime) );
      instance.SetNew(&new_AnaHodoTime);
      instance.SetNewArray(&newArray_AnaHodoTime);
      instance.SetDelete(&delete_AnaHodoTime);
      instance.SetDeleteArray(&deleteArray_AnaHodoTime);
      instance.SetDestructor(&destruct_AnaHodoTime);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaHodoTime*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaHodoTime*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaHodoTime*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaHodoTime_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaHodoTime*>(nullptr))->GetClass();
      AnaHodoTime_TClassManip(theClass);
   return theClass;
   }

   static void AnaHodoTime_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static void *new_Nim3Data(void *p = nullptr);
   static void *newArray_Nim3Data(Long_t size, void *p);
   static void delete_Nim3Data(void *p);
   static void deleteArray_Nim3Data(void *p);
   static void destruct_Nim3Data(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::Nim3Data*)
   {
      ::Nim3Data *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TInstrumentedIsAProxy< ::Nim3Data >(nullptr);
      static ::ROOT::TGenericClassInfo 
         instance("Nim3Data", ::Nim3Data::Class_Version(), "AnaNim3.h", 11,
                  typeid(::Nim3Data), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &::Nim3Data::Dictionary, isa_proxy, 4,
                  sizeof(::Nim3Data) );
      instance.SetNew(&new_Nim3Data);
      instance.SetNewArray(&newArray_Nim3Data);
      instance.SetDelete(&delete_Nim3Data);
      instance.SetDeleteArray(&deleteArray_Nim3Data);
      instance.SetDestructor(&destruct_Nim3Data);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::Nim3Data*)
   {
      return GenerateInitInstanceLocal(static_cast<::Nim3Data*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::Nim3Data*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));
} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaNim3_Dictionary();
   static void AnaNim3_TClassManip(TClass*);
   static void *new_AnaNim3(void *p = nullptr);
   static void *newArray_AnaNim3(Long_t size, void *p);
   static void delete_AnaNim3(void *p);
   static void deleteArray_AnaNim3(void *p);
   static void destruct_AnaNim3(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaNim3*)
   {
      ::AnaNim3 *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaNim3));
      static ::ROOT::TGenericClassInfo 
         instance("AnaNim3", "AnaNim3.h", 37,
                  typeid(::AnaNim3), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaNim3_Dictionary, isa_proxy, 3,
                  sizeof(::AnaNim3) );
      instance.SetNew(&new_AnaNim3);
      instance.SetNewArray(&newArray_AnaNim3);
      instance.SetDelete(&delete_AnaNim3);
      instance.SetDeleteArray(&deleteArray_AnaNim3);
      instance.SetDestructor(&destruct_AnaNim3);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaNim3*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaNim3*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaNim3*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaNim3_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaNim3*>(nullptr))->GetClass();
      AnaNim3_TClassManip(theClass);
   return theClass;
   }

   static void AnaNim3_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaOccupancy_Dictionary();
   static void AnaOccupancy_TClassManip(TClass*);
   static void *new_AnaOccupancy(void *p = nullptr);
   static void *newArray_AnaOccupancy(Long_t size, void *p);
   static void delete_AnaOccupancy(void *p);
   static void deleteArray_AnaOccupancy(void *p);
   static void destruct_AnaOccupancy(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaOccupancy*)
   {
      ::AnaOccupancy *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaOccupancy));
      static ::ROOT::TGenericClassInfo 
         instance("AnaOccupancy", "AnaOccupancy.h", 9,
                  typeid(::AnaOccupancy), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaOccupancy_Dictionary, isa_proxy, 3,
                  sizeof(::AnaOccupancy) );
      instance.SetNew(&new_AnaOccupancy);
      instance.SetNewArray(&newArray_AnaOccupancy);
      instance.SetDelete(&delete_AnaOccupancy);
      instance.SetDeleteArray(&deleteArray_AnaOccupancy);
      instance.SetDestructor(&destruct_AnaOccupancy);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaOccupancy*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaOccupancy*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaOccupancy*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaOccupancy_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaOccupancy*>(nullptr))->GetClass();
      AnaOccupancy_TClassManip(theClass);
   return theClass;
   }

   static void AnaOccupancy_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *AnaSortMixVertex_Dictionary();
   static void AnaSortMixVertex_TClassManip(TClass*);
   static void *new_AnaSortMixVertex(void *p = nullptr);
   static void *newArray_AnaSortMixVertex(Long_t size, void *p);
   static void delete_AnaSortMixVertex(void *p);
   static void deleteArray_AnaSortMixVertex(void *p);
   static void destruct_AnaSortMixVertex(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::AnaSortMixVertex*)
   {
      ::AnaSortMixVertex *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::AnaSortMixVertex));
      static ::ROOT::TGenericClassInfo 
         instance("AnaSortMixVertex", "AnaSortMixVertex.h", 11,
                  typeid(::AnaSortMixVertex), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &AnaSortMixVertex_Dictionary, isa_proxy, 3,
                  sizeof(::AnaSortMixVertex) );
      instance.SetNew(&new_AnaSortMixVertex);
      instance.SetNewArray(&newArray_AnaSortMixVertex);
      instance.SetDelete(&delete_AnaSortMixVertex);
      instance.SetDeleteArray(&deleteArray_AnaSortMixVertex);
      instance.SetDestructor(&destruct_AnaSortMixVertex);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::AnaSortMixVertex*)
   {
      return GenerateInitInstanceLocal(static_cast<::AnaSortMixVertex*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::AnaSortMixVertex*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *AnaSortMixVertex_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::AnaSortMixVertex*>(nullptr))->GetClass();
      AnaSortMixVertex_TClassManip(theClass);
   return theClass;
   }

   static void AnaSortMixVertex_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *FinalTree_Dictionary();
   static void FinalTree_TClassManip(TClass*);
   static void *new_FinalTree(void *p = nullptr);
   static void *newArray_FinalTree(Long_t size, void *p);
   static void delete_FinalTree(void *p);
   static void deleteArray_FinalTree(void *p);
   static void destruct_FinalTree(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::FinalTree*)
   {
      ::FinalTree *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::FinalTree));
      static ::ROOT::TGenericClassInfo 
         instance("FinalTree", "FinalTree.h", 4,
                  typeid(::FinalTree), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &FinalTree_Dictionary, isa_proxy, 3,
                  sizeof(::FinalTree) );
      instance.SetNew(&new_FinalTree);
      instance.SetNewArray(&newArray_FinalTree);
      instance.SetDelete(&delete_FinalTree);
      instance.SetDeleteArray(&deleteArray_FinalTree);
      instance.SetDestructor(&destruct_FinalTree);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::FinalTree*)
   {
      return GenerateInitInstanceLocal(static_cast<::FinalTree*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::FinalTree*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *FinalTree_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::FinalTree*>(nullptr))->GetClass();
      FinalTree_TClassManip(theClass);
   return theClass;
   }

   static void FinalTree_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   static TClass *RunList_Dictionary();
   static void RunList_TClassManip(TClass*);
   static void delete_RunList(void *p);
   static void deleteArray_RunList(void *p);
   static void destruct_RunList(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const ::RunList*)
   {
      ::RunList *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(::RunList));
      static ::ROOT::TGenericClassInfo 
         instance("RunList", "RunList.h", 8,
                  typeid(::RunList), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &RunList_Dictionary, isa_proxy, 3,
                  sizeof(::RunList) );
      instance.SetDelete(&delete_RunList);
      instance.SetDeleteArray(&deleteArray_RunList);
      instance.SetDestructor(&destruct_RunList);
      return &instance;
   }
   TGenericClassInfo *GenerateInitInstance(const ::RunList*)
   {
      return GenerateInitInstanceLocal(static_cast<::RunList*>(nullptr));
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const ::RunList*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *RunList_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const ::RunList*>(nullptr))->GetClass();
      RunList_TClassManip(theClass);
   return theClass;
   }

   static void RunList_TClassManip(TClass* ){
   }

} // end of namespace ROOT

//______________________________________________________________________________
atomic_TClass_ptr EventData::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *EventData::Class_Name()
{
   return "EventData";
}

//______________________________________________________________________________
const char *EventData::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::EventData*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int EventData::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::EventData*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *EventData::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::EventData*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *EventData::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::EventData*)nullptr)->GetClass(); }
   return fgIsA;
}

//______________________________________________________________________________
atomic_TClass_ptr TrackData::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *TrackData::Class_Name()
{
   return "TrackData";
}

//______________________________________________________________________________
const char *TrackData::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::TrackData*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int TrackData::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::TrackData*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *TrackData::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::TrackData*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *TrackData::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::TrackData*)nullptr)->GetClass(); }
   return fgIsA;
}

//______________________________________________________________________________
atomic_TClass_ptr DimuonData::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *DimuonData::Class_Name()
{
   return "DimuonData";
}

//______________________________________________________________________________
const char *DimuonData::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::DimuonData*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int DimuonData::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::DimuonData*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *DimuonData::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::DimuonData*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *DimuonData::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::DimuonData*)nullptr)->GetClass(); }
   return fgIsA;
}

//______________________________________________________________________________
atomic_TClass_ptr OccData::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *OccData::Class_Name()
{
   return "OccData";
}

//______________________________________________________________________________
const char *OccData::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::OccData*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int OccData::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::OccData*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *OccData::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::OccData*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *OccData::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::OccData*)nullptr)->GetClass(); }
   return fgIsA;
}

//______________________________________________________________________________
atomic_TClass_ptr Nim3Data::fgIsA(nullptr);  // static to hold class pointer

//______________________________________________________________________________
const char *Nim3Data::Class_Name()
{
   return "Nim3Data";
}

//______________________________________________________________________________
const char *Nim3Data::ImplFileName()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::Nim3Data*)nullptr)->GetImplFileName();
}

//______________________________________________________________________________
int Nim3Data::ImplFileLine()
{
   return ::ROOT::GenerateInitInstanceLocal((const ::Nim3Data*)nullptr)->GetImplFileLine();
}

//______________________________________________________________________________
TClass *Nim3Data::Dictionary()
{
   fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::Nim3Data*)nullptr)->GetClass();
   return fgIsA;
}

//______________________________________________________________________________
TClass *Nim3Data::Class()
{
   if (!fgIsA.load()) { R__LOCKGUARD(gInterpreterMutex); fgIsA = ::ROOT::GenerateInitInstanceLocal((const ::Nim3Data*)nullptr)->GetClass(); }
   return fgIsA;
}

namespace ROOT {
   // Wrapper around operator delete
   static void delete_AnaBase(void *p) {
      delete (static_cast<::AnaBase*>(p));
   }
   static void deleteArray_AnaBase(void *p) {
      delete [] (static_cast<::AnaBase*>(p));
   }
   static void destruct_AnaBase(void *p) {
      typedef ::AnaBase current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaBase

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaChamHit(void *p) {
      return  p ? new(p) ::AnaChamHit : new ::AnaChamHit;
   }
   static void *newArray_AnaChamHit(Long_t nElements, void *p) {
      return p ? new(p) ::AnaChamHit[nElements] : new ::AnaChamHit[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaChamHit(void *p) {
      delete (static_cast<::AnaChamHit*>(p));
   }
   static void deleteArray_AnaChamHit(void *p) {
      delete [] (static_cast<::AnaChamHit*>(p));
   }
   static void destruct_AnaChamHit(void *p) {
      typedef ::AnaChamHit current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaChamHit

//______________________________________________________________________________
void EventData::Streamer(TBuffer &R__b)
{
   // Stream an object of class EventData.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(EventData::Class(),this);
   } else {
      R__b.WriteClassBuffer(EventData::Class(),this);
   }
}

namespace ROOT {
   // Wrappers around operator new
   static void *new_EventData(void *p) {
      return  p ? new(p) ::EventData : new ::EventData;
   }
   static void *newArray_EventData(Long_t nElements, void *p) {
      return p ? new(p) ::EventData[nElements] : new ::EventData[nElements];
   }
   // Wrapper around operator delete
   static void delete_EventData(void *p) {
      delete (static_cast<::EventData*>(p));
   }
   static void deleteArray_EventData(void *p) {
      delete [] (static_cast<::EventData*>(p));
   }
   static void destruct_EventData(void *p) {
      typedef ::EventData current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::EventData

//______________________________________________________________________________
void TrackData::Streamer(TBuffer &R__b)
{
   // Stream an object of class TrackData.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(TrackData::Class(),this);
   } else {
      R__b.WriteClassBuffer(TrackData::Class(),this);
   }
}

namespace ROOT {
   // Wrappers around operator new
   static void *new_TrackData(void *p) {
      return  p ? new(p) ::TrackData : new ::TrackData;
   }
   static void *newArray_TrackData(Long_t nElements, void *p) {
      return p ? new(p) ::TrackData[nElements] : new ::TrackData[nElements];
   }
   // Wrapper around operator delete
   static void delete_TrackData(void *p) {
      delete (static_cast<::TrackData*>(p));
   }
   static void deleteArray_TrackData(void *p) {
      delete [] (static_cast<::TrackData*>(p));
   }
   static void destruct_TrackData(void *p) {
      typedef ::TrackData current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::TrackData

//______________________________________________________________________________
void DimuonData::Streamer(TBuffer &R__b)
{
   // Stream an object of class DimuonData.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(DimuonData::Class(),this);
   } else {
      R__b.WriteClassBuffer(DimuonData::Class(),this);
   }
}

namespace ROOT {
   // Wrappers around operator new
   static void *new_DimuonData(void *p) {
      return  p ? new(p) ::DimuonData : new ::DimuonData;
   }
   static void *newArray_DimuonData(Long_t nElements, void *p) {
      return p ? new(p) ::DimuonData[nElements] : new ::DimuonData[nElements];
   }
   // Wrapper around operator delete
   static void delete_DimuonData(void *p) {
      delete (static_cast<::DimuonData*>(p));
   }
   static void deleteArray_DimuonData(void *p) {
      delete [] (static_cast<::DimuonData*>(p));
   }
   static void destruct_DimuonData(void *p) {
      typedef ::DimuonData current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::DimuonData

//______________________________________________________________________________
void OccData::Streamer(TBuffer &R__b)
{
   // Stream an object of class OccData.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(OccData::Class(),this);
   } else {
      R__b.WriteClassBuffer(OccData::Class(),this);
   }
}

namespace ROOT {
   // Wrappers around operator new
   static void *new_OccData(void *p) {
      return  p ? new(p) ::OccData : new ::OccData;
   }
   static void *newArray_OccData(Long_t nElements, void *p) {
      return p ? new(p) ::OccData[nElements] : new ::OccData[nElements];
   }
   // Wrapper around operator delete
   static void delete_OccData(void *p) {
      delete (static_cast<::OccData*>(p));
   }
   static void deleteArray_OccData(void *p) {
      delete [] (static_cast<::OccData*>(p));
   }
   static void destruct_OccData(void *p) {
      typedef ::OccData current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::OccData

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaDimuon(void *p) {
      return  p ? new(p) ::AnaDimuon : new ::AnaDimuon;
   }
   static void *newArray_AnaDimuon(Long_t nElements, void *p) {
      return p ? new(p) ::AnaDimuon[nElements] : new ::AnaDimuon[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaDimuon(void *p) {
      delete (static_cast<::AnaDimuon*>(p));
   }
   static void deleteArray_AnaDimuon(void *p) {
      delete [] (static_cast<::AnaDimuon*>(p));
   }
   static void destruct_AnaDimuon(void *p) {
      typedef ::AnaDimuon current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaDimuon

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaHitMatrix(void *p) {
      return  p ? new(p) ::AnaHitMatrix : new ::AnaHitMatrix;
   }
   static void *newArray_AnaHitMatrix(Long_t nElements, void *p) {
      return p ? new(p) ::AnaHitMatrix[nElements] : new ::AnaHitMatrix[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaHitMatrix(void *p) {
      delete (static_cast<::AnaHitMatrix*>(p));
   }
   static void deleteArray_AnaHitMatrix(void *p) {
      delete [] (static_cast<::AnaHitMatrix*>(p));
   }
   static void destruct_AnaHitMatrix(void *p) {
      typedef ::AnaHitMatrix current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaHitMatrix

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaHitTree(void *p) {
      return  p ? new(p) ::AnaHitTree : new ::AnaHitTree;
   }
   static void *newArray_AnaHitTree(Long_t nElements, void *p) {
      return p ? new(p) ::AnaHitTree[nElements] : new ::AnaHitTree[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaHitTree(void *p) {
      delete (static_cast<::AnaHitTree*>(p));
   }
   static void deleteArray_AnaHitTree(void *p) {
      delete [] (static_cast<::AnaHitTree*>(p));
   }
   static void destruct_AnaHitTree(void *p) {
      typedef ::AnaHitTree current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaHitTree

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaHodoTime(void *p) {
      return  p ? new(p) ::AnaHodoTime : new ::AnaHodoTime;
   }
   static void *newArray_AnaHodoTime(Long_t nElements, void *p) {
      return p ? new(p) ::AnaHodoTime[nElements] : new ::AnaHodoTime[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaHodoTime(void *p) {
      delete (static_cast<::AnaHodoTime*>(p));
   }
   static void deleteArray_AnaHodoTime(void *p) {
      delete [] (static_cast<::AnaHodoTime*>(p));
   }
   static void destruct_AnaHodoTime(void *p) {
      typedef ::AnaHodoTime current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaHodoTime

//______________________________________________________________________________
void Nim3Data::Streamer(TBuffer &R__b)
{
   // Stream an object of class Nim3Data.

   if (R__b.IsReading()) {
      R__b.ReadClassBuffer(Nim3Data::Class(),this);
   } else {
      R__b.WriteClassBuffer(Nim3Data::Class(),this);
   }
}

namespace ROOT {
   // Wrappers around operator new
   static void *new_Nim3Data(void *p) {
      return  p ? new(p) ::Nim3Data : new ::Nim3Data;
   }
   static void *newArray_Nim3Data(Long_t nElements, void *p) {
      return p ? new(p) ::Nim3Data[nElements] : new ::Nim3Data[nElements];
   }
   // Wrapper around operator delete
   static void delete_Nim3Data(void *p) {
      delete (static_cast<::Nim3Data*>(p));
   }
   static void deleteArray_Nim3Data(void *p) {
      delete [] (static_cast<::Nim3Data*>(p));
   }
   static void destruct_Nim3Data(void *p) {
      typedef ::Nim3Data current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::Nim3Data

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaNim3(void *p) {
      return  p ? new(p) ::AnaNim3 : new ::AnaNim3;
   }
   static void *newArray_AnaNim3(Long_t nElements, void *p) {
      return p ? new(p) ::AnaNim3[nElements] : new ::AnaNim3[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaNim3(void *p) {
      delete (static_cast<::AnaNim3*>(p));
   }
   static void deleteArray_AnaNim3(void *p) {
      delete [] (static_cast<::AnaNim3*>(p));
   }
   static void destruct_AnaNim3(void *p) {
      typedef ::AnaNim3 current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaNim3

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaOccupancy(void *p) {
      return  p ? new(p) ::AnaOccupancy : new ::AnaOccupancy;
   }
   static void *newArray_AnaOccupancy(Long_t nElements, void *p) {
      return p ? new(p) ::AnaOccupancy[nElements] : new ::AnaOccupancy[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaOccupancy(void *p) {
      delete (static_cast<::AnaOccupancy*>(p));
   }
   static void deleteArray_AnaOccupancy(void *p) {
      delete [] (static_cast<::AnaOccupancy*>(p));
   }
   static void destruct_AnaOccupancy(void *p) {
      typedef ::AnaOccupancy current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaOccupancy

namespace ROOT {
   // Wrappers around operator new
   static void *new_AnaSortMixVertex(void *p) {
      return  p ? new(p) ::AnaSortMixVertex : new ::AnaSortMixVertex;
   }
   static void *newArray_AnaSortMixVertex(Long_t nElements, void *p) {
      return p ? new(p) ::AnaSortMixVertex[nElements] : new ::AnaSortMixVertex[nElements];
   }
   // Wrapper around operator delete
   static void delete_AnaSortMixVertex(void *p) {
      delete (static_cast<::AnaSortMixVertex*>(p));
   }
   static void deleteArray_AnaSortMixVertex(void *p) {
      delete [] (static_cast<::AnaSortMixVertex*>(p));
   }
   static void destruct_AnaSortMixVertex(void *p) {
      typedef ::AnaSortMixVertex current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::AnaSortMixVertex

namespace ROOT {
   // Wrappers around operator new
   static void *new_FinalTree(void *p) {
      return  p ? new(p) ::FinalTree : new ::FinalTree;
   }
   static void *newArray_FinalTree(Long_t nElements, void *p) {
      return p ? new(p) ::FinalTree[nElements] : new ::FinalTree[nElements];
   }
   // Wrapper around operator delete
   static void delete_FinalTree(void *p) {
      delete (static_cast<::FinalTree*>(p));
   }
   static void deleteArray_FinalTree(void *p) {
      delete [] (static_cast<::FinalTree*>(p));
   }
   static void destruct_FinalTree(void *p) {
      typedef ::FinalTree current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::FinalTree

namespace ROOT {
   // Wrapper around operator delete
   static void delete_RunList(void *p) {
      delete (static_cast<::RunList*>(p));
   }
   static void deleteArray_RunList(void *p) {
      delete [] (static_cast<::RunList*>(p));
   }
   static void destruct_RunList(void *p) {
      typedef ::RunList current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class ::RunList

namespace ROOT {
   static TClass *vectorlETrackDatagR_Dictionary();
   static void vectorlETrackDatagR_TClassManip(TClass*);
   static void *new_vectorlETrackDatagR(void *p = nullptr);
   static void *newArray_vectorlETrackDatagR(Long_t size, void *p);
   static void delete_vectorlETrackDatagR(void *p);
   static void deleteArray_vectorlETrackDatagR(void *p);
   static void destruct_vectorlETrackDatagR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<TrackData>*)
   {
      vector<TrackData> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<TrackData>));
      static ::ROOT::TGenericClassInfo 
         instance("vector<TrackData>", -2, "vector", 389,
                  typeid(vector<TrackData>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlETrackDatagR_Dictionary, isa_proxy, 4,
                  sizeof(vector<TrackData>) );
      instance.SetNew(&new_vectorlETrackDatagR);
      instance.SetNewArray(&newArray_vectorlETrackDatagR);
      instance.SetDelete(&delete_vectorlETrackDatagR);
      instance.SetDeleteArray(&deleteArray_vectorlETrackDatagR);
      instance.SetDestructor(&destruct_vectorlETrackDatagR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<TrackData> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<TrackData>","std::vector<TrackData, std::allocator<TrackData> >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<TrackData>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlETrackDatagR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<TrackData>*>(nullptr))->GetClass();
      vectorlETrackDatagR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlETrackDatagR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlETrackDatagR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<TrackData> : new vector<TrackData>;
   }
   static void *newArray_vectorlETrackDatagR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<TrackData>[nElements] : new vector<TrackData>[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlETrackDatagR(void *p) {
      delete (static_cast<vector<TrackData>*>(p));
   }
   static void deleteArray_vectorlETrackDatagR(void *p) {
      delete [] (static_cast<vector<TrackData>*>(p));
   }
   static void destruct_vectorlETrackDatagR(void *p) {
      typedef vector<TrackData> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<TrackData>

namespace ROOT {
   static TClass *vectorlEDimuonDatagR_Dictionary();
   static void vectorlEDimuonDatagR_TClassManip(TClass*);
   static void *new_vectorlEDimuonDatagR(void *p = nullptr);
   static void *newArray_vectorlEDimuonDatagR(Long_t size, void *p);
   static void delete_vectorlEDimuonDatagR(void *p);
   static void deleteArray_vectorlEDimuonDatagR(void *p);
   static void destruct_vectorlEDimuonDatagR(void *p);

   // Function generating the singleton type initializer
   static TGenericClassInfo *GenerateInitInstanceLocal(const vector<DimuonData>*)
   {
      vector<DimuonData> *ptr = nullptr;
      static ::TVirtualIsAProxy* isa_proxy = new ::TIsAProxy(typeid(vector<DimuonData>));
      static ::ROOT::TGenericClassInfo 
         instance("vector<DimuonData>", -2, "vector", 389,
                  typeid(vector<DimuonData>), ::ROOT::Internal::DefineBehavior(ptr, ptr),
                  &vectorlEDimuonDatagR_Dictionary, isa_proxy, 4,
                  sizeof(vector<DimuonData>) );
      instance.SetNew(&new_vectorlEDimuonDatagR);
      instance.SetNewArray(&newArray_vectorlEDimuonDatagR);
      instance.SetDelete(&delete_vectorlEDimuonDatagR);
      instance.SetDeleteArray(&deleteArray_vectorlEDimuonDatagR);
      instance.SetDestructor(&destruct_vectorlEDimuonDatagR);
      instance.AdoptCollectionProxyInfo(TCollectionProxyInfo::Generate(TCollectionProxyInfo::Pushback< vector<DimuonData> >()));

      instance.AdoptAlternate(::ROOT::AddClassAlternate("vector<DimuonData>","std::vector<DimuonData, std::allocator<DimuonData> >"));
      return &instance;
   }
   // Static variable to force the class initialization
   static ::ROOT::TGenericClassInfo *_R__UNIQUE_DICT_(Init) = GenerateInitInstanceLocal(static_cast<const vector<DimuonData>*>(nullptr)); R__UseDummy(_R__UNIQUE_DICT_(Init));

   // Dictionary for non-ClassDef classes
   static TClass *vectorlEDimuonDatagR_Dictionary() {
      TClass* theClass =::ROOT::GenerateInitInstanceLocal(static_cast<const vector<DimuonData>*>(nullptr))->GetClass();
      vectorlEDimuonDatagR_TClassManip(theClass);
   return theClass;
   }

   static void vectorlEDimuonDatagR_TClassManip(TClass* ){
   }

} // end of namespace ROOT

namespace ROOT {
   // Wrappers around operator new
   static void *new_vectorlEDimuonDatagR(void *p) {
      return  p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<DimuonData> : new vector<DimuonData>;
   }
   static void *newArray_vectorlEDimuonDatagR(Long_t nElements, void *p) {
      return p ? ::new(static_cast<::ROOT::Internal::TOperatorNewHelper*>(p)) vector<DimuonData>[nElements] : new vector<DimuonData>[nElements];
   }
   // Wrapper around operator delete
   static void delete_vectorlEDimuonDatagR(void *p) {
      delete (static_cast<vector<DimuonData>*>(p));
   }
   static void deleteArray_vectorlEDimuonDatagR(void *p) {
      delete [] (static_cast<vector<DimuonData>*>(p));
   }
   static void destruct_vectorlEDimuonDatagR(void *p) {
      typedef vector<DimuonData> current_t;
      (static_cast<current_t*>(p))->~current_t();
   }
} // end of namespace ROOT for class vector<DimuonData>

namespace {
  void TriggerDictionaryInitialization_E906Ana_Dict_Impl() {
    static const char* headers[] = {
"AnaBase.h",
"AnaChamHit.h",
"AnaDimuon.h",
"AnaHitMatrix.h",
"AnaHitTree.h",
"AnaHodoTime.h",
"AnaNim3.h",
"AnaOccupancy.h",
"AnaSortMixVertex.h",
"FinalTree.h",
"RunList.h",
"TreeData.h",
"UtilBeam.h",
"UtilHist.h",
"UtilTarget.h",
"UtilTdc.h",
nullptr
    };
    static const char* includePaths[] = {
"/seaquest/users/mhossain/mixing_sys/e906-root-ana/src",
"/include",
"/exp/seaquest/app/software/osg/software/AL9/seaquest/ktracker/inc",
"/exp/seaquest/app/software/osg/software/AL9/externals/root/root-6.30.04/include/",
"/seaquest/users/mhossain/mixing_sys/e906-root-ana/src/",
nullptr
    };
    static const char* fwdDeclCode = R"DICTFWDDCLS(
#line 1 "E906Ana_Dict dictionary forward declarations' payload"
#pragma clang diagnostic ignored "-Wkeyword-compat"
#pragma clang diagnostic ignored "-Wignored-attributes"
#pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
extern int __Cling_AutoLoading_Map;
struct __attribute__((annotate("$clingAutoload$TreeData.h")))  __attribute__((annotate("$clingAutoload$AnaDimuon.h")))  TrackData;
namespace std{template <typename _Tp> class __attribute__((annotate("$clingAutoload$bits/allocator.h")))  __attribute__((annotate("$clingAutoload$string")))  allocator;
}
struct __attribute__((annotate("$clingAutoload$TreeData.h")))  __attribute__((annotate("$clingAutoload$AnaDimuon.h")))  DimuonData;
class __attribute__((annotate("$clingAutoload$AnaBase.h")))  AnaBase;
class __attribute__((annotate("$clingAutoload$AnaChamHit.h")))  AnaChamHit;
struct __attribute__((annotate("$clingAutoload$TreeData.h")))  __attribute__((annotate("$clingAutoload$AnaDimuon.h")))  EventData;
struct __attribute__((annotate("$clingAutoload$TreeData.h")))  __attribute__((annotate("$clingAutoload$AnaDimuon.h")))  OccData;
class __attribute__((annotate("$clingAutoload$AnaDimuon.h")))  AnaDimuon;
class __attribute__((annotate("$clingAutoload$AnaHitMatrix.h")))  AnaHitMatrix;
class __attribute__((annotate("$clingAutoload$AnaHitTree.h")))  AnaHitTree;
class __attribute__((annotate("$clingAutoload$AnaHodoTime.h")))  AnaHodoTime;
struct __attribute__((annotate("$clingAutoload$AnaNim3.h")))  Nim3Data;
class __attribute__((annotate("$clingAutoload$AnaNim3.h")))  AnaNim3;
class __attribute__((annotate("$clingAutoload$AnaOccupancy.h")))  AnaOccupancy;
class __attribute__((annotate("$clingAutoload$AnaSortMixVertex.h")))  AnaSortMixVertex;
class __attribute__((annotate("$clingAutoload$FinalTree.h")))  FinalTree;
class __attribute__((annotate("$clingAutoload$RunList.h")))  RunList;
)DICTFWDDCLS";
    static const char* payloadCode = R"DICTPAYLOAD(
#line 1 "E906Ana_Dict dictionary payload"


#define _BACKWARD_BACKWARD_WARNING_H
// Inline headers
#include "AnaBase.h"
#include "AnaChamHit.h"
#include "AnaDimuon.h"
#include "AnaHitMatrix.h"
#include "AnaHitTree.h"
#include "AnaHodoTime.h"
#include "AnaNim3.h"
#include "AnaOccupancy.h"
#include "AnaSortMixVertex.h"
#include "FinalTree.h"
#include "RunList.h"
#include "TreeData.h"
#include "UtilBeam.h"
#include "UtilHist.h"
#include "UtilTarget.h"
#include "UtilTdc.h"

#undef  _BACKWARD_BACKWARD_WARNING_H
)DICTPAYLOAD";
    static const char* classesHeaders[] = {
"AnaBase", payloadCode, "@",
"AnaChamHit", payloadCode, "@",
"AnaDimuon", payloadCode, "@",
"AnaHitMatrix", payloadCode, "@",
"AnaHitTree", payloadCode, "@",
"AnaHodoTime", payloadCode, "@",
"AnaNim3", payloadCode, "@",
"AnaOccupancy", payloadCode, "@",
"AnaSortMixVertex", payloadCode, "@",
"DimuonData", payloadCode, "@",
"DimuonList", payloadCode, "@",
"EventData", payloadCode, "@",
"FinalTree", payloadCode, "@",
"Nim3Data", payloadCode, "@",
"OccData", payloadCode, "@",
"RunList", payloadCode, "@",
"TrackData", payloadCode, "@",
"TrackList", payloadCode, "@",
nullptr
};
    static bool isInitialized = false;
    if (!isInitialized) {
      TROOT::RegisterModule("E906Ana_Dict",
        headers, includePaths, payloadCode, fwdDeclCode,
        TriggerDictionaryInitialization_E906Ana_Dict_Impl, {}, classesHeaders, /*hasCxxModule*/false);
      isInitialized = true;
    }
  }
  static struct DictInit {
    DictInit() {
      TriggerDictionaryInitialization_E906Ana_Dict_Impl();
    }
  } __TheDictionaryInitializer;
}
void TriggerDictionaryInitialization_E906Ana_Dict() {
  TriggerDictionaryInitialization_E906Ana_Dict_Impl();
}
