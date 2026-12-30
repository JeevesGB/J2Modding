// FUN_0083c9d4 at 0083c9d4

exception * __thiscall FUN_0083c9d4(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = std::bad_alloc::vftable;
  std::exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

