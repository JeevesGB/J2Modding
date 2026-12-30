// FUN_00460860 at 00460860

void FUN_00460860(int param_1)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = unaff_EDI * 0x58;
  FUN_0040cd5e(0.0,*(float *)(&DAT_0077b24c + iVar1));
  FUN_0040cd5e(0.0,*(float *)(&DAT_0077b250 + iVar1));
  FUN_0040cd5e(0.0,*(float *)(&DAT_0077b254 + iVar1));
  iVar1 = *(int *)(param_1 + 4 + unaff_EDI * 8);
  if (iVar1 != 0) {
    FUN_0049cb53(iVar1);
  }
  return;
}

