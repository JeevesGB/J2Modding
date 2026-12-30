// FUN_005dc8e0 at 005dc8e0

void FUN_005dc8e0(void)

{
  int iVar1;
  int *in_EAX;
  
  if (in_EAX[0x23] != 0) {
    *(int *)(in_EAX[0x23] + 0x88) = in_EAX[0x22];
  }
  if (in_EAX[0x22] != 0) {
    *(int *)(in_EAX[0x22] + 0x8c) = in_EAX[0x23];
  }
  if (*in_EAX != 0) {
    FUN_0056e3b0(*in_EAX);
  }
  if (in_EAX[0xf] != 0) {
    FUN_0056e3b0(in_EAX[0xf]);
  }
  FUN_005dd2e0(in_EAX + 0xb);
  iVar1 = in_EAX[0xb];
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  FUN_005dd790((int)(in_EAX + 6));
  FUN_005dd340((int)(in_EAX + 2));
  return;
}

