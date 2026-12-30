// FUN_00641760 at 00641760

void FUN_00641760(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = InterlockedDecrement((LONG *)(in_EAX + 0x2c));
  if ((uVar1 & 0x3fff) == 0) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*(int *)(in_EAX + 0x28) + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

