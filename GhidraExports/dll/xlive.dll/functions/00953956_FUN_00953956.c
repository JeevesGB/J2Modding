// FUN_00953956 at 00953956

undefined4 __thiscall FUN_00953956(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x58) = *param_2;
  *(undefined4 *)(param_1 + 0x5c) = param_2[1];
  *(undefined4 *)(param_1 + 0x60) = param_2[2];
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 2;
  return 0;
}

