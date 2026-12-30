// FUN_00959571 at 00959571

undefined4 FUN_00959571(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}

