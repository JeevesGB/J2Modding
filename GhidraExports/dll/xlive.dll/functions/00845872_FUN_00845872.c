// FUN_00845872 at 00845872

void __fastcall FUN_00845872(undefined4 *param_1)

{
  *param_1 = IoContext::vftable;
  param_1[6] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  return;
}

