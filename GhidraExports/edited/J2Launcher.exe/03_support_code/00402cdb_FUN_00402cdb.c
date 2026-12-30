// FUN_00402cdb at 00402cdb

void * __thiscall FUN_00402cdb(void *param_1,byte param_2)

{
  FUN_00402c7b();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

