// FUN_00453cb7 at 00453cb7

void FUN_00453cb7(void)

{
  int *piVar1;
  int *unaff_ESI;
  int *piVar2;
  
  piVar2 = *(int **)*unaff_ESI;
  if (piVar2 != (int *)*unaff_ESI) {
    do {
      piVar1 = (int *)*piVar2;
      if (piVar2[2] != 0) {
        FUN_0056f0d0();
        piVar2[2] = 0;
      }
      FUN_0056e3b0((int)piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*unaff_ESI);
  }
  *(int *)*unaff_ESI = *unaff_ESI;
  *(int *)(*unaff_ESI + 4) = *unaff_ESI;
  if (*unaff_ESI != 0) {
    FUN_0056e3b0(*unaff_ESI);
  }
  return;
}

