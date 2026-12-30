// FUN_005170f9 at 005170f9

void FUN_005170f9(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = DAT_007992bc;
  if (unaff_EDI != *(int *)(DAT_007992bc + 0x74)) {
    FUN_004f3eff(*(int **)(unaff_EDI * 0x78 + 0xc + DAT_007992b8),
                 *(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8),1,1);
    *(int *)(iVar1 + 0x74) = unaff_EDI;
  }
  return;
}

