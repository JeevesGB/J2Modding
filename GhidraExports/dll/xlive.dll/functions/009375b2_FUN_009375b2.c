// FUN_009375b2 at 009375b2

undefined4 __thiscall
FUN_009375b2(CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
             *param_1,CModuleInfo *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) == iVar1) {
    if (iVar1 == 0) {
      uVar3 = 1;
LAB_009375db:
      iVar1 = FUN_00936e58(*(undefined4 *)param_1,uVar3 * 0xc);
      if (iVar1 != 0) {
        *(uint *)(param_1 + 8) = uVar3;
        *(int *)param_1 = iVar1;
        goto LAB_009375f5;
      }
    }
    else {
      uVar3 = iVar1 * 2;
      if ((0 < (int)uVar3) && (uVar3 < 0xaaaaaaa)) goto LAB_009375db;
    }
    uVar2 = 0;
  }
  else {
LAB_009375f5:
    ATL::
    CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
    ::InternalSetAtIndex(param_1,*(int *)(param_1 + 4),param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    uVar2 = 1;
  }
  return uVar2;
}

