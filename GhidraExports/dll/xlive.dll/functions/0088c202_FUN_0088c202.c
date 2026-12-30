// FUN_0088c202 at 0088c202

size_t __thiscall FUN_0088c202(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_1[2] - param_1[3];
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  memcpy(param_2,(void *)(*param_1 + param_1[3]),param_3);
  param_1[3] = param_1[3] + param_3;
  return param_3;
}

