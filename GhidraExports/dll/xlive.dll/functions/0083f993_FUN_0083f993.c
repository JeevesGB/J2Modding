// FUN_0083f993 at 0083f993

undefined4 * __thiscall FUN_0083f993(undefined4 *param_1,byte param_2)

{
  *param_1 = SimpleTransportProvider::vftable;
  param_1[1] = SimpleTransportProvider::vftable;
  param_1[2] = SimpleTransportProvider::vftable;
  FUN_0083f9c5();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

