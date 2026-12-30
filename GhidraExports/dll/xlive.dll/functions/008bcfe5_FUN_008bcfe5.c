// FUN_008bcfe5 at 008bcfe5

undefined4 FUN_008bcfe5(int *param_1,undefined4 *param_2)

{
  if (((*(byte *)(param_1 + 2) & 1) == 0) && ((*param_1 == 0x5802 || (*param_1 == 0x5803)))) {
    *param_2 = 1;
  }
  return 0;
}

