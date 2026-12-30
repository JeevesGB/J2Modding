// FUN_0085d411 at 0085d411

void __fastcall FUN_0085d411(undefined4 *param_1)

{
  *param_1 = Ref<class_Overlapped,class_Overlapped>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

