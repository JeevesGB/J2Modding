// FUN_00762f6f at 00762f6f

bool FUN_00762f6f(int *param_1,undefined4 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  if ((param_1[3] != 0) && ((*param_1 == 6 || (*param_1 == 0x13)))) {
    FUN_007644af(param_1[3]);
  }
  uVar1 = FUN_00762f00(param_2);
  *param_1 = (int)uVar1;
  param_1[3] = param_3;
  param_1[1] = (int)((ulonglong)uVar1 >> 0x20);
  return param_3 != 0;
}

