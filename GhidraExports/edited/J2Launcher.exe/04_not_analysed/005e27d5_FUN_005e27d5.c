// FUN_005e27d5 at 005e27d5

int FUN_005e27d5(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined *local_8;
  
  FUN_006170a0(&local_8,PTR_DAT_00a121d0,9,0);
  if (DAT_00a0b6a8 == 0) {
    FUN_0049688d();
  }
  if (local_8 == PTR_DAT_00a121d0) {
    return 0x190e4dc3;
  }
  FUN_004e0e52(local_1c,&DAT_00ae9f98,*(undefined4 *)(local_8 + 8),&PTR_DAT_005e2230);
  iVar1 = FUN_004e09df(local_1c,param_1);
  if (iVar1 == -0x3f10f6c5) {
    FUN_00876e4b(local_1c);
    iVar1 = -0x3f10f6c5;
  }
  return iVar1;
}

