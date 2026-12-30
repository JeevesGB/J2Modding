// FUN_00b01da0 at 00b01da0

void * __thiscall FUN_00b01da0(void *param_1,byte param_2)

{
  FUN_00b01d22();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

