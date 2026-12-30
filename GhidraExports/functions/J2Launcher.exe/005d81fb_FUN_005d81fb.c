// FUN_005d81fb at 005d81fb

exception * __thiscall FUN_005d81fb(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

