// FUN_00850f63 at 00850f63

void __fastcall FUN_00850f63(undefined4 *param_1)

{
  *param_1 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

