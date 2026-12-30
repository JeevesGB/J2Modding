// FUN_0083ca22 at 0083ca22

void __fastcall FUN_0083ca22(undefined4 *param_1)

{
  *param_1 = Ref<class_IClientTransport,class_IPumpable>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

