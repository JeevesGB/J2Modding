// FUN_00408b15 at 00408b15

void __fastcall FUN_00408b15(int param_1)

{
  undefined4 uVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 in_ZF;
  
  uVar1 = (*(code *)(param_1 + -0x75))();
  if ((bool)in_ZF) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = uVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  FUN_00408b0f();
  if (unaff_ESI == 0) {
    __amsg_exit(0x20);
  }
  FUN_00405415();
  return;
}

