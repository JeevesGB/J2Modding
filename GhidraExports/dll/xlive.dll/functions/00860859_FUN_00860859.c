// FUN_00860859 at 00860859

void * FUN_00860859(void *param_1,void *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      memcpy(param_3,param_1,0x1050);
    }
    param_1 = (void *)((int)param_1 + 0x1050);
    param_3 = (void *)((int)param_3 + 0x1050);
  } while (param_1 != param_2);
  return param_3;
}

