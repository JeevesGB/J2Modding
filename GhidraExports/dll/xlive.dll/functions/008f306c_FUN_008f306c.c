// FUN_008f306c at 008f306c

void __thiscall FUN_008f306c(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x6e) = 0;
  param_2 = *(int *)(param_1 + 8) * 0x40 + param_2;
  *(uint *)(param_1 + 0x78) = (uint)*(byte *)(param_2 + 0xa1b) << 10;
  *(uint *)(param_1 + 0x7c) = (uint)*(byte *)(param_2 + 0xa1a) << 10;
  return;
}

