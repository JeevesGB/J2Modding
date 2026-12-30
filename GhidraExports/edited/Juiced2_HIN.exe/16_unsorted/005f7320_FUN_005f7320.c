// FUN_005f7320 at 005f7320

undefined4 FUN_005f7320(int *param_1,int param_2)

{
  float10 fVar1;
  
  if (param_1[0x70] == 0) {
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
    DAT_007698c0 = DAT_007698c0 + 1;
  }
  else if (param_1[0x71] == 0) {
    FUN_005f88d0();
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
    DAT_007698c0 = DAT_007698c0 + 1;
    FUN_005f88d0();
    param_1[0x71] = param_2;
  }
  else {
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
    param_1[0x71] = param_2;
  }
  fVar1 = (float10)(**(code **)(*(int *)param_1[0x68] + 0x14))();
  param_1[10] = (int)(float)fVar1;
  param_1[8] = (int)(float)(fVar1 + (float10)(float)param_1[8]);
  FUN_005768f0();
  FUN_005767f0();
  if (param_1[0x70] == 0) {
    FUN_005f7000(param_1);
  }
  FUN_00639880();
  FUN_00639cb0();
  return 1;
}

