// FUN_004ab8e7 at 004ab8e7

uint FUN_004ab8e7(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) >> 2;
  if (iVar2 != 0) {
    uVar1 = FUN_004010f2();
    return uVar1 % (iVar2 - 1U);
  }
  return 0xffffffff;
}

