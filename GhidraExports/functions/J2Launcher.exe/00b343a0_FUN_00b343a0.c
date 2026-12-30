// FUN_00b343a0 at 00b343a0

void * __thiscall FUN_00b343a0(void *param_1,byte param_2)

{
  FUN_00b343bc();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

