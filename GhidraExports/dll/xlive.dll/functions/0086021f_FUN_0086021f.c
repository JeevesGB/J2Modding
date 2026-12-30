// FUN_0086021f at 0086021f

void * FUN_0086021f(void *param_1,void *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = (void *)((int)param_2 + -0x1050);
    param_3 = (void *)((int)param_3 + -0x1050);
    memcpy(param_3,param_2,0x1050);
  } while (param_2 != param_1);
  return param_3;
}

