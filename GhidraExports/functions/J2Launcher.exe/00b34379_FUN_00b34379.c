// FUN_00b34379 at 00b34379

void * __thiscall FUN_00b34379(void *param_1,byte param_2)

{
  FUN_00b34395();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

