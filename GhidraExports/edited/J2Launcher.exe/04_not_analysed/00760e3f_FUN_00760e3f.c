// FUN_00760e3f at 00760e3f

void * __thiscall FUN_00760e3f(void *param_1,byte param_2)

{
  FUN_00760dab();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

