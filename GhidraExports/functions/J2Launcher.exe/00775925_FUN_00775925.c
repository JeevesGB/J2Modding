// FUN_00775925 at 00775925

void FUN_00775925(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  if ((0 < (int)param_4[1]) && ((*(byte *)*param_4 & 1) != 0)) {
    if (((param_2[1] == 1) && (param_2[3] == 0)) && ((*(byte *)(param_3 + 0x10) & 4) == 0)) {
      FUN_00775291(param_1,*(undefined4 *)*param_2,param_3,param_4,param_5,0);
    }
    else {
      FUN_007755be(param_1,param_2,param_3,param_4,param_5,0);
    }
    return;
  }
  FUN_00774b4d(param_1,param_2,param_3,param_4,param_5);
  return;
}

