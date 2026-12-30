// FUN_00af0c24 at 00af0c24

void * __thiscall FUN_00af0c24(void *param_1,byte param_2)

{
  FUN_00af0c40();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

