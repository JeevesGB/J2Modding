// FUN_00b72d47 at 00b72d47

void * __thiscall FUN_00b72d47(void *param_1,byte param_2)

{
  FUN_00b72d2a();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

