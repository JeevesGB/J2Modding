// FUN_0046eded at 0046eded

undefined8 FUN_0046eded(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EDI;
  
  iVar1 = (*DAT_009e0340)(param_1);
  uVar2 = (*DAT_00cc7492)();
  if (iVar1 != 0) {
    iVar1 = FUN_0046da58(param_1);
    if (iVar1 != 0) {
      FUN_0046ed54(param_1);
    }
  }
  (*DAT_00cc7482)(uVar2);
  return CONCAT44(&stack0xffffffec,*(undefined4 *)(unaff_EDI + -4));
}

