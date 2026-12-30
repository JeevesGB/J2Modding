// FUN_0093e839 at 0093e839

undefined4 FUN_0093e839(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    if (param_1 != 0) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        *param_3 = *(undefined4 *)(param_1 + 0x20);
        *param_2 = *(undefined4 *)(param_1 + 0x1c);
      }
      return 0;
    }
  }
  return 0x80070057;
}

