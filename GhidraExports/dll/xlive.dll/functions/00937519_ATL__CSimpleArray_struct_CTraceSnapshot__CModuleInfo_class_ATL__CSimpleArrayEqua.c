// ATL::CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>::InternalSetAtIndex at 00937519

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleArray<struct CTraceSnapshot::CModuleInfo,class
   ATL::CSimpleArrayEqualHelper<struct CTraceSnapshot::CModuleInfo> >::InternalSetAtIndex(int,struct
   CTraceSnapshot::CModuleInfo const &)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

void __thiscall
ATL::
CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
::InternalSetAtIndex
          (CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
           *this,int param_1,CModuleInfo *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *(int *)this);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    puVar1[2] = *(undefined4 *)(param_2 + 8);
  }
  return;
}

