// FUN_0052ee60 at 0052ee60

int * FUN_0052ee60(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  undefined4 unaff_EDI;
  
  if (DAT_007a0ad4 != 0) {
    if (*(int *)(unaff_ESI + 0x2c) != 0) {
      iVar1 = (**(code **)(**(int **)(unaff_ESI + 0x2c) + 0x84))();
      if (iVar1 == 0) {
        piVar2 = FUN_0052ede0(0xffffffff,0,unaff_EDI);
        return piVar2;
      }
      FUN_004320d2();
    }
  }
  return (int *)0x0;
}

