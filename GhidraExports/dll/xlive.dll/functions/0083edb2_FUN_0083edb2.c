// FUN_0083edb2 at 0083edb2

undefined4 * __thiscall FUN_0083edb2(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TopologyReceive>::vftable;
  param_1[3] = RefCounted<class_TopologyReceive>::vftable;
  param_1[4] = RefCounted<class_TopologyReceive>::vftable;
  FUN_00844e1e();
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

