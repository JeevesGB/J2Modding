// FUN_008dac9b at 008dac9b

undefined4 FUN_008dac9b(undefined4 *param_1)

{
  *(undefined4 *)param_1[3] = *param_1;
  *(undefined4 *)(param_1[3] + 4) = param_1[1];
  *(undefined4 *)(param_1[3] + 8) = param_1[2];
  return 0;
}

