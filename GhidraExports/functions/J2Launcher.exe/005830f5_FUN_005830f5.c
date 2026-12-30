// FUN_005830f5 at 005830f5

void * __thiscall FUN_005830f5(void *param_1,byte param_2)

{
  FUN_00583111();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

