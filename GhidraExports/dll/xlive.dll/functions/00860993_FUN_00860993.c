// FUN_00860993 at 00860993

void FUN_00860993(void *param_1,int param_2,void *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      memcpy(param_1,param_3,0x1050);
    }
    param_1 = (void *)((int)param_1 + 0x1050);
  }
  return;
}

