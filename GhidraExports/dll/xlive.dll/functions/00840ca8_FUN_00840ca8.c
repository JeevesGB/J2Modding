// FUN_00840ca8 at 00840ca8

void __fastcall FUN_00840ca8(undefined4 *param_1)

{
  *param_1 = Ref<class_LogonProvider,class_ILogonProvider>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

