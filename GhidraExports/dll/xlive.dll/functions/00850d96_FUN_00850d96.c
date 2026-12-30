// FUN_00850d96 at 00850d96

void __fastcall FUN_00850d96(undefined4 *param_1)

{
  *param_1 = Ref<class_ILspProvider,class_ILspProvider>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

