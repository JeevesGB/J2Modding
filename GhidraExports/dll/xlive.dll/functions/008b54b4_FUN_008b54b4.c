// FUN_008b54b4 at 008b54b4

undefined4 __thiscall
FUN_008b54b4(CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
             *param_1,CModuleInfo *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == *(uint *)(param_1 + 8)) {
    uVar4 = 1;
    if (((int)*(uint *)(param_1 + 8) < 1) ||
       ((uVar1 < 0x7fffffff && (uVar4 = uVar1 * 2, uVar4 < 0x15555555)))) {
      pvVar3 = realloc(*(void **)param_1,uVar4 * 0xc);
      if (pvVar3 != (void *)0x0) {
        *(uint *)(param_1 + 8) = uVar4;
        *(void **)param_1 = pvVar3;
        goto LAB_008b54fd;
      }
    }
    uVar2 = 0;
  }
  else {
LAB_008b54fd:
    ATL::
    CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
    ::InternalSetAtIndex(param_1,*(int *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    uVar2 = 1;
  }
  return uVar2;
}

