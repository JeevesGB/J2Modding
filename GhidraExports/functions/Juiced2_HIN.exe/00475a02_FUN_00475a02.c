// FUN_00475a02 at 00475a02

void FUN_00475a02(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    piVar2 = (int *)(param_1 + 0x24);
    do {
      if (*piVar2 != 0) {
        FUN_005b93f0();
        (**(code **)(*(int *)*piVar2 + 4))();
        FUN_005b93f0();
      }
      FUN_004320d2();
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x66;
    } while (iVar1 < (int)(uint)*(byte *)(param_1 + 8));
  }
  return;
}

