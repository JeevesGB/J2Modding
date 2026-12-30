// FUN_00653090 at 00653090

void FUN_00653090(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x54) - *(int *)(in_EAX + 0x50) >> 2 != 0) {
    do {
      *(undefined4 *)
       (*(int *)(*(int *)(in_EAX + 0x50) + uVar1 * 4) * 0x30 + 0x2c + *(int *)(in_EAX + 0x3c)) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x54) - *(int *)(in_EAX + 0x50) >> 2));
  }
  *(undefined4 *)(in_EAX + 0x54) = *(undefined4 *)(in_EAX + 0x50);
  return;
}

