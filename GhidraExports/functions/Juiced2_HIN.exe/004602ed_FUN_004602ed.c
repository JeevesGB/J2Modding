// FUN_004602ed at 004602ed

void FUN_004602ed(void)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = 4;
  do {
    if ((void *)*in_EAX != (void *)0x0) {
      FUN_005d3cb0((void *)*in_EAX,in_EAX + 0x1d,(int *)&stack0x00000004);
    }
    in_EAX = in_EAX + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_0040c61c((int *)&stack0x00000004);
  return;
}

