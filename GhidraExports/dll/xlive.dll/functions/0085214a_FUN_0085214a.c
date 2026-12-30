// FUN_0085214a at 0085214a

undefined4 * __thiscall FUN_0085214a(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_BroadcastDownMessage>::vftable;
  param_1[3] = RefCounted<class_BroadcastDownMessage>::vftable;
  param_1[4] = RefCounted<class_BroadcastDownMessage>::vftable;
  param_1[0x26] = RefCounted<class_BroadcastDownMessage>::vftable;
  FUN_00851d32();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

