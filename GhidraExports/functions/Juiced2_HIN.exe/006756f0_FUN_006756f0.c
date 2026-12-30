// FUN_006756f0 at 006756f0

void FUN_006756f0(undefined4 *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(in_EAX + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  iVar2 = (**(code **)(*piVar1 + 0x40))();
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  if (iVar2 == 0) {
    piVar1 = *(int **)(in_EAX + 4);
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    (**(code **)(*piVar1 + 0x38))();
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0063f760(param_1 + 1);
  piVar1 = *(int **)(in_EAX + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x15,0x80);
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar1 = *(int **)(in_EAX + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x35,0x80);
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0063f760(param_1 + 0x55);
  FUN_0063f760(param_1 + 0x8d);
  piVar1 = *(int **)(in_EAX + 4);
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement(piVar1 + 1);
  }
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x8e,0x80);
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0063f760(param_1);
  return;
}

