// FUN_0059cbf0 at 0059cbf0

void FUN_0059cbf0(void)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  
  piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 8) + 4) + 8 + in_EAX);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

