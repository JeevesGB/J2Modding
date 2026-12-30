// FUN_00466ab8 at 00466ab8

void FUN_00466ab8(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_ESI;
  int iVar4;
  
  piVar3 = *(int **)(unaff_ESI + 8);
  while( true ) {
    if (piVar3 == *(int **)(unaff_ESI + 0xc)) {
      return;
    }
    iVar4 = *piVar3;
    if (*(void **)(iVar4 + 0x2a8) == param_1) break;
    piVar3 = piVar3 + 1;
  }
  FUN_0045a6a0(param_1);
  FUN_00466b9d(unaff_ESI,iVar4 + 0x14);
  FUN_0056f0d0();
  piVar1 = *(int **)(unaff_ESI + 0xc);
  piVar2 = piVar3 + 1;
  iVar4 = (int)piVar2 - (int)piVar3;
  if (piVar2 != piVar1) {
    do {
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar2;
      }
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (piVar2 != *(int **)(unaff_ESI + 0xc));
  }
  *(int **)(unaff_ESI + 0xc) = piVar1 + -(iVar4 >> 2);
  FUN_00462bb4();
  FUN_004320d2();
  return;
}

