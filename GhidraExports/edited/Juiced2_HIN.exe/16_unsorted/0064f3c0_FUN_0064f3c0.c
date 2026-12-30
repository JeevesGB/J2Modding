// FUN_0064f3c0 at 0064f3c0

void FUN_0064f3c0(float param_1)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x1084) = *(undefined4 *)(in_EAX + 0x1080);
  if (0.0 < *(float *)(in_EAX + 0x10dc)) {
    *(float *)(in_EAX + 0x10dc) = *(float *)(in_EAX + 0x10dc) - param_1;
    *(undefined4 *)(in_EAX + 0x1084) = 0;
  }
  if ((*(byte *)(*(int *)(in_EAX + 0x1004) + 0x18c) & 1) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x1008) + 0x2c) = *(undefined4 *)(in_EAX + 0x1084);
  }
  if ((*(byte *)(*(int *)(in_EAX + 0x1004) + 0x18c) & 1) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x100c) + 0x2c) = *(undefined4 *)(in_EAX + 0x1084);
  }
  if ((*(byte *)(*(int *)(in_EAX + 0x1004) + 0x18c) & 2) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x1010) + 0x2c) = *(undefined4 *)(in_EAX + 0x1084);
  }
  if ((*(byte *)(*(int *)(in_EAX + 0x1004) + 0x18c) & 2) != 0) {
    *(undefined4 *)(*(int *)(in_EAX + 0x1014) + 0x2c) = *(undefined4 *)(in_EAX + 0x1084);
  }
  return;
}

