// FUN_0067f610 at 0067f610

void FUN_0067f610(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != *(int **)(param_1 + 0x20)) {
    if (param_2 != (int *)0x0) {
      InterlockedIncrement(param_2 + 1);
    }
    piVar1 = *(int **)(param_1 + 0x20);
    *(int **)(param_1 + 0x20) = param_2;
    if ((piVar1 != (int *)0x0) && (uVar2 = InterlockedDecrement(piVar1 + 1), (uVar2 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_2 != (int *)0x0) {
    iVar3 = FUN_00680270((int)param_2);
    if (iVar3 == 0) {
      FUN_004320d2();
      uVar2 = InterlockedDecrement(param_2 + 1);
      if ((uVar2 & 0x3fff) != 0) {
        return;
      }
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
        FUN_0056f130();
        return;
      }
    }
    else {
      uVar2 = InterlockedDecrement(param_2 + 1);
      if ((uVar2 & 0x3fff) != 0) {
        return;
      }
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
    }
    FUN_0056f130();
  }
  return;
}

