// FUN_00962e2a at 00962e2a

undefined4 __thiscall
FUN_00962e2a(CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
             *param_1,CModuleInfo *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == -1) {
    param_3 = *(int *)(param_1 + 4);
  }
  uVar2 = *(int *)(param_1 + 4) + param_4;
  if ((((param_3 < 0) || (*(int *)(param_1 + 4) < param_3)) || (param_4 < 0)) ||
     (((int)uVar2 < 0 || (0xaaaaaa9 < uVar2)))) {
    return 0;
  }
  if (*(int *)(param_1 + 8) < (int)uVar2) {
    if ((int)(uVar2 * 2) < 1) {
      return 0;
    }
    if (0xaaaaaa9 < uVar2 * 2) {
      return 0;
    }
    iVar1 = FUN_00936e58(*(undefined4 *)param_1,uVar2 * 0x18);
    if (iVar1 == 0) {
      return 0;
    }
    *(uint *)(param_1 + 8) = uVar2 * 2;
    *(int *)param_1 = iVar1;
  }
  *(uint *)(param_1 + 4) = uVar2;
  iVar1 = param_4 + param_3;
  memmove((void *)(iVar1 * 0xc + *(int *)param_1),(void *)(param_3 * 0xc + *(int *)param_1),
          ((uVar2 - param_3) - param_4) * 0xc);
  for (; param_3 < iVar1; param_3 = param_3 + 1) {
    ATL::
    CSimpleArray<struct_CTraceSnapshot::CModuleInfo,class_ATL::CSimpleArrayEqualHelper<struct_CTraceSnapshot::CModuleInfo>_>
    ::InternalSetAtIndex(param_1,param_3,param_2);
  }
  return 1;
}

