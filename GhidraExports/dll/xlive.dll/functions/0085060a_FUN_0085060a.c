// FUN_0085060a at 0085060a

undefined4 * __thiscall FUN_0085060a(undefined4 *param_1,byte param_2)

{
  *param_1 = NotificationStartMessages::vftable;
  param_1[1] = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  if (param_1[2] != 0) {
    (**(code **)(*(int *)(param_1[2] + 0xc) + 4))(param_1 + 3);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

