// FUN_0083ff6b at 0083ff6b

undefined4 * __thiscall FUN_0083ff6b(undefined4 *param_1,byte param_2)

{
  *param_1 = ClientTransportProxy::vftable;
  param_1[1] = ClientTransportProxy::vftable;
  param_1[2] = ClientTransportProxy::vftable;
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

