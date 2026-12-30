// FUN_00498fec at 00498fec

void FUN_00498fec(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_EDI;
  uint local_8;
  
  local_8 = 0;
  uVar2 = unaff_EDI[1] - *unaff_EDI >> 2;
  if (uVar2 != 0) {
    do {
      piVar1 = (int *)(*unaff_EDI + local_8 * 4);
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

