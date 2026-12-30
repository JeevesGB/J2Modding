// FUN_00b35e91 at 00b35e91

exception * __thiscall FUN_00b35e91(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

