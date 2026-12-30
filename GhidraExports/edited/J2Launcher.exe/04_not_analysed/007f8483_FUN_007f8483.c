// FUN_007f8483 at 007f8483

void * __thiscall FUN_007f8483(void *param_1,byte param_2)

{
  FUN_007f8311();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

