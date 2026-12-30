// FUN_0064c1c0 at 0064c1c0

void FUN_0064c1c0(void)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  
  piVar1 = *(int **)(in_EAX + 0xe8);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + 0xe8) = 0;
  }
  piVar1 = *(int **)(in_EAX + 0xe0);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + 0xe0) = 0;
  }
  FUN_0064bae0();
  return;
}

