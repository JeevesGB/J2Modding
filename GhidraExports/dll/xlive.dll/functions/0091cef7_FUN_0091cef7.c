// FUN_0091cef7 at 0091cef7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0091cef7(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_008d7f3e(param_1);
  if ((iVar2 != 0) && (param_6 != 0)) {
    if (param_2 == 0) {
      return 0;
    }
    local_14 = FUN_0055efa6();
    local_10 = FUN_0055efa6();
    local_c = FUN_0055efa6();
    local_8 = FUN_0055efa6();
    iVar1 = *(int *)(iVar2 + 0x98);
    if (iVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
      uVar3 = FUN_0091fd5f();
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_00a69e6c;
      }
      uVar3 = FUN_0091c816(iVar2,param_2,param_3,param_4,param_5,&local_14,param_7);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
      return uVar3;
    }
  }
  return 0x80070057;
}

