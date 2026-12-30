// FUN_004dee49 at 004dee49

undefined4 * __fastcall FUN_004dee49(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)(param_1 + 0xf) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 1;
  param_1[6] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  FUN_004dec53();
  return param_1;
}

