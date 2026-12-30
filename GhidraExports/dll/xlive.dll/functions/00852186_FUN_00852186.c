// FUN_00852186 at 00852186

undefined4 * __thiscall FUN_00852186(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_FeedStartMessage>::vftable;
  param_1[3] = RefCounted<class_FeedStartMessage>::vftable;
  param_1[4] = RefCounted<class_FeedStartMessage>::vftable;
  param_1[0x26] = RefCounted<class_FeedStartMessage>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

