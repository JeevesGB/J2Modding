// FUN_00432af1 at 00432af1

void FUN_00432af1(int param_1)

{
  int in_EAX;
  undefined1 local_28 [16];
  undefined4 local_18;
  float local_14;
  
  (**(code **)(**(int **)(*(int *)(in_EAX + 0x214) + 0x24) + 0x14))(local_28,&local_18);
  if (DAT_0078b7d0 < local_14) {
    local_14 = DAT_0078b7d0;
  }
  *(float *)(param_1 + 0x18c) = local_14 - 10.0;
  *(undefined4 *)(param_1 + 0x188) = local_18;
  *(undefined4 *)(param_1 + 400) = 0xc2480000;
  return;
}

