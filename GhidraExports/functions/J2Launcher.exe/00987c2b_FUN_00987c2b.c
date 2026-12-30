// FUN_00987c2b at 00987c2b

exception * __thiscall FUN_00987c2b(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

