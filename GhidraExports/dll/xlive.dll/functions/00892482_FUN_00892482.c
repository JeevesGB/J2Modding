// FUN_00892482 at 00892482

int __fastcall FUN_00892482(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  iVar1 = FUN_00891d41();
  if ((-1 < iVar1) && (iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0), -1 < iVar1)) {
    *(int *)(*(int *)(param_1 + 0x414) + 8) = param_1 + 0x418;
    iVar1 = FUN_00891dca(param_1 + 0x40c);
    if ((-1 < iVar1) &&
       ((iVar1 = FUN_009c0328(&local_8), -1 < iVar1 &&
        (iVar1 = FUN_0089161d(param_1 + 0x418,DAT_00a799b4[0x16],1), -1 < iVar1)))) {
      (**(code **)(*DAT_00a799b4 + 4))(4);
    }
  }
  return iVar1;
}

