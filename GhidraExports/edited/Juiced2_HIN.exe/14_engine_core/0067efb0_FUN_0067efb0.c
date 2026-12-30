// FUN_0067efb0 at 0067efb0

void FUN_0067efb0(double *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float10 extraout_ST0;
  
  FUN_0067f880(param_1);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  if ((piVar1 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((piVar1 != (int *)0x0) &&
     (uVar3 = 0, *(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3 != 0)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 5) + 4 + uVar3 * 8);
      if ((*(uint *)(iVar2 + 0x18) & DAT_007a0fd8) == 0) {
        FUN_0067f9e0(iVar2,(float)extraout_ST0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)param_1 + 0x2c) - *(int *)(param_1 + 5) >> 3));
  }
  return;
}

