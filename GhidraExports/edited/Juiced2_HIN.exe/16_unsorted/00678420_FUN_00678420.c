// FUN_00678420 at 00678420

int FUN_00678420(void)

{
  int in_EAX;
  uint uVar1;
  uint uVar2;
  
  uVar2 = 9;
  if (DAT_0078f290 < *(float *)(in_EAX + 0x18)) {
    uVar2 = 4;
  }
  uVar1 = _rand();
  if ((uVar1 & 0xf) < uVar2) {
    uVar2 = _rand();
    return (uVar2 & 3) + 6;
  }
  uVar2 = _rand();
  return (uVar2 & 0x1f) + 100;
}

