// FUN_0056cd30 at 0056cd30

void FUN_0056cd30(void)

{
  int *piVar1;
  int in_EAX;
  uint uVar2;
  
  piVar1 = (int *)(*(int *)(*(int *)(in_EAX + 4) + 4) + 4 + in_EAX);
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

