// FUN_00477d02 at 00477d02

void FUN_00477d02(int param_1)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = param_1 * 0x20;
  FUN_0040cd5e(0.0,*(float *)(&DAT_0077b9b8 + iVar1));
  FUN_0040cd5e(0.0,*(float *)(&DAT_0077b9bc + iVar1));
  FUN_0040cd5e(0.0,*(float *)(&DAT_0077b9c0 + iVar1));
  iVar1 = *(int *)(unaff_EDI + 0x24 + param_1 * 8);
  if (iVar1 != 0) {
    FUN_0049cb53(iVar1);
  }
  return;
}

