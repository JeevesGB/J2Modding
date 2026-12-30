// FUN_00428538 at 00428538

void FUN_00428538(void)

{
  uint uVar1;
  int in_EAX;
  
  uVar1 = *(uint *)(in_EAX + 0x100);
  *(uint *)(in_EAX + 0x100) = ((int)(uVar1 << 0x1a) >> 0x14 ^ uVar1) & 0xfc0 ^ uVar1 | 0x3f;
  return;
}

