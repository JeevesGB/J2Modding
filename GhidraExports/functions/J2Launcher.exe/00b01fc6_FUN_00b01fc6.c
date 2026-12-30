// FUN_00b01fc6 at 00b01fc6

void * __thiscall FUN_00b01fc6(void *param_1,byte param_2)

{
  FUN_00b01f75();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

