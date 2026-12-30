// FUN_008334b2 at 008334b2

void FUN_008334b2(int param_1,int param_2,undefined4 *param_3)

{
  if (param_3 == (undefined4 *)0x0) {
    FID_conflict___time32((__time32_t *)&param_3);
  }
  else {
    param_3 = (undefined4 *)*param_3;
  }
  param_3 = (undefined4 *)((int)param_3 + param_2);
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0x17) {
      FUN_00774a4e(param_1,param_3);
      return;
    }
    if (*(int *)(param_1 + 4) == 0x18) {
      FUN_00774840(param_1,param_3);
      return;
    }
  }
  FUN_0076d4d7(param_1,param_3);
  return;
}

