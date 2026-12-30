// FUN_0088cdbe at 0088cdbe

undefined4 __thiscall FUN_0088cdbe(int *param_1,void *param_2,uint param_3)

{
  while ((uint)(param_1[1] - param_1[2]) < param_3) {
    FUN_0088c238(0);
  }
  memcpy((void *)(*param_1 + param_1[2]),param_2,param_3);
  param_1[2] = param_1[2] + param_3;
  return 0;
}

