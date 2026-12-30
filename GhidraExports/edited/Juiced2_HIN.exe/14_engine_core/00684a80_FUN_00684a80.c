// FUN_00684a80 at 00684a80

void FUN_00684a80(void)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  
  FUN_0067e560();
  if (*(int *)(in_EAX + 0x3c) != 0) {
    *(undefined4 *)(in_EAX + 0x3c) = 0;
    FUN_005a0220();
  }
  piVar1 = *(int **)(in_EAX + 0x3c);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(in_EAX + 0x3c) = 0;
  }
  FUN_0067e560();
  return;
}

