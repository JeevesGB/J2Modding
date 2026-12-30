// FUN_0051b477 at 0051b477

void FUN_0051b477(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_ESI;
  
  bVar1 = FUN_004c8e89();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    *(int *)(unaff_ESI + 0x1c) = *(int *)(unaff_ESI + 0x1c) + 1;
    if (0 < *(int *)(unaff_ESI + 0x1c)) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x83);
    }
    if (4 < *(int *)(unaff_ESI + 0x1c)) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x84);
    }
    if (9 < *(int *)(unaff_ESI + 0x1c)) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x85);
    }
  }
  return;
}

