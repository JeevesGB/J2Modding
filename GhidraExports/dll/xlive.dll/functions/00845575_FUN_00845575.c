// FUN_00845575 at 00845575

void __fastcall FUN_00845575(undefined4 *param_1)

{
  *param_1 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

