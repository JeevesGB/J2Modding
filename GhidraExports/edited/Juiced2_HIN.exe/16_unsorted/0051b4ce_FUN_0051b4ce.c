// FUN_0051b4ce at 0051b4ce

void FUN_0051b4ce(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_ESI;
  
  bVar1 = FUN_004c8e89();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + 1;
    if (0 < *(int *)(unaff_ESI + 0x20)) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x86);
    }
    if (4 < *(int *)(unaff_ESI + 0x20)) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x87);
    }
    if (9 < *(int *)(unaff_ESI + 0x20)) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x88);
    }
  }
  return;
}

