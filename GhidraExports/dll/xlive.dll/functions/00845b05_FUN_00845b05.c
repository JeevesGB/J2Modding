// FUN_00845b05 at 00845b05

undefined4 * __thiscall FUN_00845b05(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_ReceiveContext>::vftable;
  FUN_008458fc();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

