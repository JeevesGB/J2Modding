// FUN_00b344e7 at 00b344e7

void * __thiscall FUN_00b344e7(void *param_1,byte param_2)

{
  FUN_00b344dc();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

