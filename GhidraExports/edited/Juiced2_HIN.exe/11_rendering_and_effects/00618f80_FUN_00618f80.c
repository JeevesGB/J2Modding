// FUN_00618f80 at 00618f80

void FUN_00618f80(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  int *local_4;
  
  *(undefined4 *)(unaff_ESI + 0x24) = 7;
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)(*(int *)(unaff_ESI + 0x20) + 0x24);
    local_4 = piVar1;
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    FUN_006111a0((int *)&local_4,(int *)&param_1,*(undefined4 *)(unaff_ESI + 0x1c));
    FUN_005fe530((int *)&local_4);
    piVar2 = local_4;
    if (local_4 != (int *)0x0) {
      uVar3 = InterlockedDecrement(local_4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      uVar3 = InterlockedDecrement(param_1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      param_1 = (int *)0x0;
    }
    if (piVar1 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
    return;
  }
  param_1 = (int *)0x0;
  FUN_005eb660((int *)(unaff_ESI + 0x18));
  piVar1 = *(int **)(unaff_ESI + 0x28);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(unaff_ESI + 0x28) = 0;
  }
  return;
}

