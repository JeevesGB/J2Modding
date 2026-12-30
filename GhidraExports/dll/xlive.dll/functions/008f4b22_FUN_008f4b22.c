// FUN_008f4b22 at 008f4b22

void FUN_008f4b22(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = -0x7ff8d889;
  if (*(int *)(param_1 + 0x54) < 0) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  FUN_008f31fd(param_1,*(undefined4 *)(param_1 + 0x34),iVar1,param_2);
  FUN_008f31fd(param_1,*(undefined4 *)(param_1 + 0x44),iVar1,param_2);
  FUN_008f229a(param_1);
  FUN_008f3a88(param_1);
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_008f1d31(0,0);
  }
  return;
}

