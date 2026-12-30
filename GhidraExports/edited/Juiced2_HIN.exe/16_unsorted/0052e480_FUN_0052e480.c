// FUN_0052e480 at 0052e480

undefined4 FUN_0052e480(int param_1)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  if (unaff_ESI != (int *)0x0) {
    if (DAT_007a0ad4 == 0) {
      return 2;
    }
    pcVar1 = (char *)(**(code **)(*unaff_ESI + 0x20))();
    piVar2 = FUN_00532f60(pcVar1);
    if (piVar2 == (int *)0x0) {
      return 3;
    }
    FUN_0056f0d0();
    uVar3 = InterlockedIncrement((LONG *)((int)unaff_ESI + *(int *)(unaff_ESI[1] + 4) + 8));
    FUN_0056f0d0();
    if ((uVar3 & 0x3fff) == 3) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x10c))();
      FUN_00532ff0();
      FUN_0056f0d0();
      return 4;
    }
  }
  return 0;
}

