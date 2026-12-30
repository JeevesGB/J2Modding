// FUN_00831fbe at 00831fbe

undefined4 FUN_00831fbe(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0087f170(*(undefined4 *)(param_1 + 0x1c),2);
      FUN_0087f16a(*(undefined4 *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 1;
}

