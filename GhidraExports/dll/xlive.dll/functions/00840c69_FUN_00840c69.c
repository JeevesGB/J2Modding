// FUN_00840c69 at 00840c69

void __fastcall FUN_00840c69(undefined4 *param_1)

{
  *param_1 = Ref<class_TestLspProvider,class_TestLspProvider>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

