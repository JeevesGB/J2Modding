// FUN_004e368e at 004e368e

int __thiscall
FUN_004e368e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  param_1[1] = param_5;
  *param_1 = param_2;
  iVar1 = FUN_004e361d(param_2,param_3,1);
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[0x10e] = 0;
  }
  else {
    param_1[0x10e] = param_4;
    FUN_00982780(param_6,param_7,param_7,param_8);
    FUN_004e3677();
  }
  return iVar1;
}

