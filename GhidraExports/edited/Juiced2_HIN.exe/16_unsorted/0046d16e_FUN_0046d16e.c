// FUN_0046d16e at 0046d16e

undefined4 FUN_0046d16e(void)

{
  int in_EAX;
  int iVar1;
  
  if (*(short *)(in_EAX + 0x2570) == 0) {
    return 0;
  }
  iVar1 = FUN_004683e0((void *)(*(short *)(in_EAX + 0x2570) + -1),*(int *)(DAT_007a08e8 + 0x84));
  return *(undefined4 *)(iVar1 + 0x14);
}

