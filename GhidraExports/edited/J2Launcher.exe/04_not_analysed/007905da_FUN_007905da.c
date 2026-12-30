// FUN_007905da at 007905da

void * __thiscall FUN_007905da(void *param_1,byte param_2)

{
  FUN_0079959e();
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

