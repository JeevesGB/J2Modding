// FUN_00840eee at 00840eee

undefined4 * __thiscall FUN_00840eee(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_LogonProvider>::vftable;
  param_1[1] = RefCounted<class_LogonProvider>::vftable;
  FUN_00864972();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

