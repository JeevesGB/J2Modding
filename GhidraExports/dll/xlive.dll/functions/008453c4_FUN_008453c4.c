// FUN_008453c4 at 008453c4

void __fastcall FUN_008453c4(undefined4 *param_1)

{
  *param_1 = Ref<class_SendContext,class_SendContext>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

