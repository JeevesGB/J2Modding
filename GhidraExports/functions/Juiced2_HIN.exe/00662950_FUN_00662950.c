// FUN_00662950 at 00662950

void FUN_00662950(void)

{
  int in_EAX;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(*(int *)(in_EAX + 8) + 0x50) = in_XMM0_Da;
  *(float *)(*(int *)(in_EAX + 0xc) + 0xc) = *(float *)(*(int *)(in_EAX + 8) + 0x50) * DAT_0078b7e0;
  *(undefined4 *)(in_EAX + 0x10c) = 0;
  return;
}

