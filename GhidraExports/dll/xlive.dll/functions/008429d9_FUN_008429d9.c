// FUN_008429d9 at 008429d9

void __fastcall FUN_008429d9(undefined4 *param_1)

{
  *param_1 = Ref<class_Buffer,class_Buffer>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

