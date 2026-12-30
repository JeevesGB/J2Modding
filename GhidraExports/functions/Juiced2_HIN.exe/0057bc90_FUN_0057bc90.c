// FUN_0057bc90 at 0057bc90

void FUN_0057bc90(void)

{
  int *piVar1;
  int in_EAX;
  uint local_14 [5];
  
  piVar1 = (int *)(in_EAX + 0x44);
  *(undefined4 *)(in_EAX + 0x40) = 0;
  local_14[0] = 0xffffffff;
  local_14[1] = 0;
  FUN_0057c1d0(piVar1,(int *)(local_14 + 2),local_14);
  local_14[0] = 0xfffffffe;
  local_14[1] = 0;
  FUN_0057c1d0(piVar1,(int *)(local_14 + 2),local_14);
  local_14[0] = 0xfffffffd;
  local_14[1] = 0;
  FUN_0057c1d0(piVar1,(int *)(local_14 + 2),local_14);
  return;
}

