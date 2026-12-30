// FUN_00840cfa at 00840cfa

void __fastcall FUN_00840cfa(undefined4 *param_1)

{
  *param_1 = Ref<class_TestLogonProvider,class_TestLogonProvider>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

