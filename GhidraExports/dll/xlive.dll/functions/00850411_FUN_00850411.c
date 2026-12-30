// FUN_00850411 at 00850411

undefined4 * __thiscall FUN_00850411(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_NotificationStartMessage>::vftable;
  param_1[3] = RefCounted<class_NotificationStartMessage>::vftable;
  param_1[4] = RefCounted<class_NotificationStartMessage>::vftable;
  FUN_00850104();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

