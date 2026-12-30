// FUN_0053f30b at 0053f30b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0053f30b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = 0;
  iVar1 = FUN_004756fb(0);
  if (iVar1 != 0) {
    return 0;
  }
  local_8 = 0xffffffff;
  iVar1 = FUN_00475836(0);
  if (iVar1 == 0) {
    iVar1 = (*DAT_00cc778a)(param_1,param_2,&local_8);
    if (iVar1 == 0) {
      local_c = 4;
      DAT_00a0c278 = (*DAT_00cc74e6)(s_advapi32_dll_00c666b8);
      if (DAT_00a0c278 != 0) {
        uVar2 = FUN_0046f664(&DAT_00c666c8);
        _DAT_00a0c274 = (code *)(*(code *)PTR_FUN_00cc74e2)(DAT_00a0c278,uVar2);
        if (_DAT_00a0c274 == (code *)0x0) {
          (*DAT_00cc773e)(local_8);
          return 0;
        }
        iVar1 = (*_DAT_00a0c274)(local_8,8,local_10,&local_c);
        if (iVar1 == 5) {
          uVar3 = 1;
        }
      }
      (*DAT_00cc773e)(local_8);
      return uVar3;
    }
  }
  else {
    FUN_0053f2b6(s_SeTakeOwnershipPrivilege_00c666f4,1);
    FUN_0053f2b6(s_SeBackupPrivilege_00c666e0,1);
    iVar1 = (*DAT_00cc7746)(param_1,param_2,0,0x80000,&local_8);
    if (iVar1 == 0) {
      (*DAT_00cc773e)(local_8);
      FUN_0053f2b6(s_SeTakeOwnershipPrivilege_00c666f4,0);
      FUN_0053f2b6(s_SeBackupPrivilege_00c666e0,0);
      return 1;
    }
  }
  return 0;
}

