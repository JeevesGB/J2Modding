// FUN_00af7f31 at 00af7f31

exception * __thiscall FUN_00af7f31(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    _free(param_1);
  }
  return param_1;
}

