// FUN_00850ee0 at 00850ee0

void __fastcall FUN_00850ee0(undefined4 *param_1)

{
  *param_1 = Ref<class_DataLogger,class_DataLogger>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

