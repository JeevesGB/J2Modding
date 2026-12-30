// FUN_0076650e at 0076650e

undefined4 FUN_0076650e(int param_1)

{
  if ((-1 < param_1) && (param_1 < 0x1f)) {
    return *(undefined4 *)(&DAT_00b20e30 + param_1 * 4);
  }
  return 0;
}

