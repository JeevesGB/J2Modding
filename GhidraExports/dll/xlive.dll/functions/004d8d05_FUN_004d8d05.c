// FUN_004d8d05 at 004d8d05

undefined4 FUN_004d8d05(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  return 0;
}

