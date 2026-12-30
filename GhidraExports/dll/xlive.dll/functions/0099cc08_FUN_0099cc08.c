// FUN_0099cc08 at 0099cc08

undefined4 * __thiscall
FUN_0099cc08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00878fa7();
  *param_1 = param_2;
  param_1[1] = param_3;
  InterlockedIncrement((LONG *)(*(int *)(param_4 + 0x10) + 0x188));
  param_1[2] = param_4;
  return param_1;
}

