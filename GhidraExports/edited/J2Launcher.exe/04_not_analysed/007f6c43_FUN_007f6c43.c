// FUN_007f6c43 at 007f6c43

void FUN_007f6c43(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  int unaff_EDI;
  
  uVar1 = (*DAT_00cc7492)();
  if (*(int *)(unaff_EBP + -0x1c) != unaff_EDI) {
    (*DAT_00cc75e6)(*(undefined4 *)(unaff_EBP + -0x1c));
  }
  if (*(int *)(unaff_EBP + -0x20) != unaff_EDI) {
    (*DAT_00cc74aa)(*(undefined4 *)(unaff_EBP + -0x20));
  }
  if (*(int *)(unaff_EBP + -0x24) != -1) {
    (*DAT_00cc74aa)(*(undefined4 *)(unaff_EBP + -0x24));
  }
  (*DAT_00cc7482)(uVar1);
  return;
}

