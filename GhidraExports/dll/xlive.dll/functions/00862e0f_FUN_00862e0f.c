// FUN_00862e0f at 00862e0f

void __fastcall FUN_00862e0f(undefined4 *param_1)

{
  *param_1 = Ref<class_SecureSocketData,class_SecureSocketData>::vftable;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))(param_1 + 2);
  }
  return;
}

