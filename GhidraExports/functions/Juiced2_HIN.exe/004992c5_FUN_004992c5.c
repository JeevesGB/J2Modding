// FUN_004992c5 at 004992c5

void FUN_004992c5(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_EDI;
  uint local_8;
  
  local_8 = 0;
  uVar2 = unaff_EDI[1] - *unaff_EDI >> 3;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)(*unaff_EDI + local_8 * 8);
      if (*piVar1 != 0) {
        FUN_0056f0d0();
        *piVar1 = 0;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

