// FUN_0067f830 at 0067f830

void FUN_0067f830(void)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  
  *(undefined4 *)(in_EAX + 0x24) = 1;
  piVar1 = *(int **)(in_EAX + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(in_EAX + 0x20) = 0;
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

