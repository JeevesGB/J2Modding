// FUN_00983adf at 00983adf

undefined4 __thiscall FUN_00983adf(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((uint)(param_1[1] - param_1[2]) < param_3) {
    uVar1 = 0x8007007a;
  }
  else {
    *param_2 = *param_1 + param_1[2];
    param_1[2] = param_1[2] + param_3;
    uVar1 = 0;
  }
  return uVar1;
}

