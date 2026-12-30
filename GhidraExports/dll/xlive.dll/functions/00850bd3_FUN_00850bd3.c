// FUN_00850bd3 at 00850bd3

void __fastcall FUN_00850bd3(undefined4 *param_1)

{
  *param_1 = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

