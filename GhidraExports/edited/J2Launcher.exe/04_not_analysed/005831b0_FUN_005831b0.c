// FUN_005831b0 at 005831b0

void * __thiscall FUN_005831b0(void *param_1,byte param_2)

{
  thunk_FUN_00582c2d();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

