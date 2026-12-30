// FUN_00c04891 at 00c04891

void * __thiscall FUN_00c04891(void *param_1,byte param_2)

{
  FUN_00c048ad();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

