// FUN_0095450c at 0095450c

void __thiscall FUN_0095450c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  *(undefined4 *)(param_1 + 0xb8) = param_3;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 2;
  *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 1;
  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | 2;
  return;
}

