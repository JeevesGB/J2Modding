// FUN_00af4730 at 00af4730

void FUN_00af4730(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  int unaff_EDI;
  
  uVar1 = thunk_FUN_006d4cd5();
  if (*(int *)(unaff_EBP + -0x1c) != unaff_EDI) {
    FUN_0041dfd3(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  if (*(int *)(unaff_EBP + -0x20) != unaff_EDI) {
    FUN_00716778(*(undefined4 *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x24) != -1) {
    FUN_00716778(*(undefined4 *)(unaff_EBP + -0x24));
  }
  FUN_0041f985(uVar1);
  return;
}

