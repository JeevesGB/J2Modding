// FUN_00969d9a at 00969d9a

undefined4 __thiscall FUN_00969d9a(int *param_1,uint param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  
  if ((param_4 == param_1[1] << 2) && (param_2 < (uint)param_1[2])) {
    memcpy(param_3,(void *)(*param_1 + param_1[1] * param_2 * 4),param_4);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

