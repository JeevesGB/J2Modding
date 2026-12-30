// FUN_0076216b at 0076216b

void FUN_0076216b(int param_1)

{
  *(uint *)(param_1 + 0x14) =
       *(uint *)(param_1 + 0x14) | *(uint *)(*(int *)(param_1 + 0x24) + 0x14) & 0xf;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
  return;
}

