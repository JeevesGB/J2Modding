// FUN_004e37fc at 004e37fc

undefined4 __thiscall FUN_004e37fc(int *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((uint)(param_1[2] - param_1[3]) < param_3) {
    uVar1 = 0x8007007a;
  }
  else {
    memcpy((void *)(*param_1 + param_1[3]),param_2,param_3);
    param_1[3] = param_1[3] + param_3;
    uVar1 = 0;
  }
  return uVar1;
}

