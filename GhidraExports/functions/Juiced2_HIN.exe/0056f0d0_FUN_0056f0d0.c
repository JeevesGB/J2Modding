// FUN_0056f0d0 at 0056f0d0

uint FUN_0056f0d0(void)

{
  int *in_EAX;
  uint uVar1;
  
  uVar1 = InterlockedDecrement(in_EAX + 1);
  if ((uVar1 & 0x3fff) == 0) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*in_EAX + 0xc))();
    }
    FUN_0056f130();
  }
  return uVar1 & 0x3fff;
}

