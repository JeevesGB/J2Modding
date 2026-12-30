// FUN_008dd77c at 008dd77c

undefined2 * __fastcall FUN_008dd77c(undefined2 *param_1)

{
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x12) = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *param_1 = 0xffff;
  FUN_008dbbaf(param_1 + 0x14,100,1);
  return param_1;
}

