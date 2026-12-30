// FUN_005d8950 at 005d8950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d8950(void)

{
  int in_EAX;
  float in_XMM0_Da;
  
  if (*(int *)(in_EAX + 0x44) != 3) {
    in_XMM0_Da = 1.0;
  }
  *(float *)(in_EAX + 0x58) = in_XMM0_Da;
  _DAT_007af320 = *(float *)(in_EAX + 0x48) * in_XMM0_Da;
  _DAT_007af324 = *(float *)(in_EAX + 0x4c) * in_XMM0_Da;
  _DAT_007af328 = *(float *)(in_EAX + 0x50) * in_XMM0_Da;
  _DAT_007af32c = *(float *)(in_EAX + 0x54) * in_XMM0_Da;
  if (9 < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 9;
  }
  if (*(uint *)(in_EAX + 0x6c) < 10) {
    *(undefined4 *)(in_EAX + 0x6c) = 10;
  }
  return;
}

