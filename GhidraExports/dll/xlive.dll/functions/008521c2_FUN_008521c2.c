// FUN_008521c2 at 008521c2

undefined4 * __thiscall FUN_008521c2(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_FeedSetPropertiesMessage>::vftable;
  param_1[3] = RefCounted<class_FeedSetPropertiesMessage>::vftable;
  param_1[4] = RefCounted<class_FeedSetPropertiesMessage>::vftable;
  param_1[0x26] = RefCounted<class_FeedSetPropertiesMessage>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

