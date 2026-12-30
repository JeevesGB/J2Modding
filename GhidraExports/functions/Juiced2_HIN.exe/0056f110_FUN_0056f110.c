// FUN_0056f110 at 0056f110

int FUN_0056f110(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = InterlockedExchangeAdd((LONG *)(in_EAX + 4),0x4000);
  return (uVar1 >> 0xe & 0x1fff) + 1;
}

