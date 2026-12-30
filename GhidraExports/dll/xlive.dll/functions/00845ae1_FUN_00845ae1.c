// FUN_00845ae1 at 00845ae1

undefined4 * __thiscall FUN_00845ae1(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_SendContext>::vftable;
  FUN_008459de();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

