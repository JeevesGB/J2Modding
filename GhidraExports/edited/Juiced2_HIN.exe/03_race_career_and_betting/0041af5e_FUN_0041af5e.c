// FUN_0041af5e at 0041af5e

void FUN_0041af5e(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = DAT_007a08e8;
  *(uint *)(in_EAX + 8) = (uint)(*(int *)(in_EAX + 8) == 0);
  if ((*(int *)(iVar1 + 0x434) != 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
    if (*(int *)(in_EAX + 4) != 0) {
      *(undefined4 *)(in_EAX + 8) = 1;
      return;
    }
    if (DAT_007a9548 != 0) {
      FUN_004c6332(*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0xc) + 0x274) + 0x10) + 0x1c));
    }
  }
  return;
}

