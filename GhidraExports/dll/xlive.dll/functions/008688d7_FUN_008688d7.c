// FUN_008688d7 at 008688d7

void * __thiscall FUN_008688d7(int *param_1,undefined4 *param_2,void *param_3,uint param_4)

{
  if (param_3 == (void *)0x0) {
    if (*(uint *)(*param_1 + 0x10) < param_4) {
      return (void *)0x0;
    }
    param_3 = *(void **)(*param_1 + 0xc);
  }
  memcpy(param_3,(void *)*param_2,param_4);
  param_1[2] = (int)param_2;
  param_1[3] = param_4;
  param_1[1] = (int)param_3;
  return param_3;
}

