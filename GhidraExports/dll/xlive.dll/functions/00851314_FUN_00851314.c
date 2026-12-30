// FUN_00851314 at 00851314

undefined4 * __thiscall FUN_00851314(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TSConnection>::vftable;
  param_1[1] = RefCounted<class_TSConnection>::vftable;
  FUN_008472d0();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

