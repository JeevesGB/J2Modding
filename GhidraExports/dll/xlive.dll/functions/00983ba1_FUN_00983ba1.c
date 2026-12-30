// FUN_00983ba1 at 00983ba1

void __thiscall
FUN_00983ba1(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_7;
  param_1[0x263] = param_6;
  *param_1 = param_4;
  param_1[0x264] = 0;
  iVar1 = FUN_004e361d(param_4,param_5,0);
  if (iVar1 < 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  else {
    param_1[10] = param_8;
    param_1[0xb] = param_9;
  }
  param_1[0xc] = 0;
  return;
}

