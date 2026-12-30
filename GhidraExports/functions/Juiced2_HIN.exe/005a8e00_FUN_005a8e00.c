// FUN_005a8e00 at 005a8e00

void FUN_005a8e00(void)

{
  int *piVar1;
  undefined8 *unaff_EDI;
  
  piVar1 = (int *)(*(int *)((int)unaff_EDI + 0xc) + 4);
  if (piVar1 < *(int **)((int)unaff_EDI + 0x1c)) {
    do {
      if (*piVar1 != 0) {
        FUN_0056e3b0(*piVar1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)((int)unaff_EDI + 0x1c));
  }
  if ((*(int *)((int)unaff_EDI + 0xc) != *(int *)((int)unaff_EDI + 0x1c)) &&
     (*(int *)((int)unaff_EDI + 0x14) != 0)) {
    FUN_0056e3b0(*(int *)((int)unaff_EDI + 0x14));
  }
  unaff_EDI[2] = *unaff_EDI;
  unaff_EDI[3] = unaff_EDI[1];
  return;
}

