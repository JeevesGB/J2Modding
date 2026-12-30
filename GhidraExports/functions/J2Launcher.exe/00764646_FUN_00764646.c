// FUN_00764646 at 00764646

undefined4 FUN_00764646(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
}

