// FUN_00544a90 at 00544a90

void FUN_00544a90(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(in_EAX + 0x1f0) = in_XMM0_Da;
  *(undefined4 *)(in_EAX + 500) = param_1;
  *(undefined4 *)(in_EAX + 0x1f8) = param_2;
  *(undefined4 *)(in_EAX + 0x200) = *(undefined4 *)(in_EAX + 0x1f0);
  *(undefined4 *)(in_EAX + 0x204) = *(undefined4 *)(in_EAX + 500);
  *(undefined4 *)(in_EAX + 0x208) = *(undefined4 *)(in_EAX + 0x1f8);
  return;
}

