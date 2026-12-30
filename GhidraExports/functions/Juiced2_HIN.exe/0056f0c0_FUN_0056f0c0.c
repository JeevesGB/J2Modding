// FUN_0056f0c0 at 0056f0c0

uint FUN_0056f0c0(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = InterlockedIncrement((LONG *)(in_EAX + 4));
  return uVar1 & 0x3fff;
}

