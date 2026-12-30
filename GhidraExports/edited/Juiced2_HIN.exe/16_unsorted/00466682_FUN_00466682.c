// FUN_00466682 at 00466682

void FUN_00466682(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  piVar3 = (int *)(unaff_EDI + 0x130);
  iVar2 = 4;
  do {
    if (piVar3[-0x21] != 0) {
      (**(code **)(*(int *)piVar3[-0x21] + 0x18))(0,0x3f800000);
      (**(code **)(*(int *)piVar3[-0x21] + 0x24))();
    }
    if (*piVar3 != 0) {
      iVar1 = *piVar3;
      *(undefined4 *)(iVar1 + 0x1d8) = 0;
      *(undefined4 *)(iVar1 + 0x18c) = 0;
      *(undefined4 *)(iVar1 + 400) = 0;
      (**(code **)(*(int *)*piVar3 + 0x18))(0,0x3f800000);
      FUN_0062b060();
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(unaff_EDI + 0xa0) = 0;
  *(undefined4 *)(unaff_EDI + 0x9c) = 0;
  *(undefined4 *)(unaff_EDI + 0x98) = 0;
  *(undefined4 *)(unaff_EDI + 0x94) = 0;
  *(undefined4 *)(unaff_EDI + 0x90) = 0;
  *(undefined4 *)(unaff_EDI + 0x7c) = 0;
  if (*(int **)(unaff_EDI + 0x150) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x150) + 0x18))(0,0x3f800000);
  }
  if (*(int **)(unaff_EDI + 0x154) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x154) + 0x18))(0,0x3f800000);
  }
  if (*(int **)(unaff_EDI + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EDI + 0x158) + 0x18))(0,0x3f800000);
  }
  return;
}

