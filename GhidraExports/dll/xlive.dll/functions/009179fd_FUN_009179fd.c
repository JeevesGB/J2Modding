// FUN_009179fd at 009179fd

int __fastcall FUN_009179fd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_009179cb();
  iVar1 = FUN_009166de();
  if (-1 < iVar1) {
    uVar2 = FUN_00910e86();
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_00910e50(1);
    }
    uVar2 = FUN_00910e8e();
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 8) = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}

