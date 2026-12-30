// FUN_006228a0 at 006228a0

int * FUN_006228a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EDI;
  
  piVar3 = (int *)(unaff_EDI + 0x88);
  iVar1 = 0;
  piVar2 = piVar3;
  do {
    if (*piVar2 == *param_1) {
      return (int *)(iVar1 * 0x4c + 0x88 + unaff_EDI);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x13;
  } while (iVar1 < 0x10);
  iVar1 = 0;
  do {
    if (*piVar3 == 0) {
      piVar3 = (int *)(iVar1 * 0x4c + 0x88 + unaff_EDI);
      if (*(int *)(iVar1 * 0x4c + 0x88 + unaff_EDI) != 0) {
        *piVar3 = 0;
      }
      FUN_00622320(piVar3 + 7);
      FUN_00622320(piVar3 + 0xf);
      piVar3[4] = piVar3[3];
      piVar3[0xc] = piVar3[0xb];
      piVar3[2] = 0;
      if (*param_1 != *piVar3) {
        *piVar3 = *param_1;
      }
      return piVar3;
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x13;
  } while (iVar1 < 0x10);
  return (int *)0x0;
}

