// FUN_0095390d at 0095390d

undefined4 __thiscall FUN_0095390d(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x48) = *param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_2[1];
  *(undefined4 *)(param_1 + 0x50) = param_2[2];
  *(undefined4 *)(param_1 + 0x54) = param_2[3];
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 2;
  return 0;
}

