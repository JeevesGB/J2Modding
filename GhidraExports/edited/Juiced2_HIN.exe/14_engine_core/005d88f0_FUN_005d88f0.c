// FUN_005d88f0 at 005d88f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d88f0(void)

{
  int in_EAX;
  undefined4 in_XMM0_Da;
  undefined4 local_4;
  
  _DAT_007af36c = in_XMM0_Da;
  if (*(int *)(in_EAX + 0x44) == 3) {
    _DAT_007af36c = 0x3f800000;
  }
  if (0xd < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 0xd;
  }
  if (*(uint *)(in_EAX + 0x6c) < 0xe) {
    *(undefined4 *)(in_EAX + 0x6c) = 0xe;
  }
  if (*(int *)(DAT_007d4710 + 0xb0) != 0) {
    FUN_005dda30(*(int *)(DAT_007d4710 + 0xb0),&local_4);
  }
  return;
}

