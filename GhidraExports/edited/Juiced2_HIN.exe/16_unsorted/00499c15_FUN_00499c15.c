// FUN_00499c15 at 00499c15

void FUN_00499c15(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EDI;
  uint local_8;
  
  unaff_EDI[1] = 0;
  *unaff_EDI = 0;
  unaff_EDI[2] = 0;
  FUN_00499c86(param_1[1] - *param_1 >> 3);
  if (unaff_EDI[2] != 0) {
    local_8 = 0;
    do {
      piVar2 = (int *)(*unaff_EDI + local_8 * 8);
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(*param_1 + local_8 * 8);
        iVar1 = *piVar3;
        *piVar2 = iVar1;
        if (iVar1 != 0) {
          FUN_0056f0c0();
        }
        piVar2[1] = piVar3[1];
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)unaff_EDI[2]);
    unaff_EDI[1] = *unaff_EDI + unaff_EDI[2] * 8;
  }
  return;
}

