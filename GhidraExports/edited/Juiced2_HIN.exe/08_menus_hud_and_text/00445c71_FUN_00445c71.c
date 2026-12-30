// FUN_00445c71 at 00445c71

void FUN_00445c71(void)

{
  uint uVar1;
  int unaff_EDI;
  
  if (DAT_007987f0 != 10) {
    uVar1 = DAT_007987f0;
    if (*(int *)(unaff_EDI + 0x1c) != 0) {
      uVar1 = 5 - DAT_007987f0;
    }
    FUN_00445bac(unaff_EDI,DAT_007992b4 + 0x20,uVar1);
    FUN_00445bac(unaff_EDI,DAT_007992b4 + 0x140,uVar1);
    DAT_007987f0 = DAT_007987f0 + 1;
  }
  return;
}

