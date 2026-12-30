// FUN_00bf0705 at 00bf0705

void * __thiscall FUN_00bf0705(void *param_1,byte param_2)

{
  FUN_00bf0721();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

