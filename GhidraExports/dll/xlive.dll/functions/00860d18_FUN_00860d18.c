// FUN_00860d18 at 00860d18

undefined4 * __thiscall FUN_00860d18(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_NotificationMessage>::vftable;
  param_1[1] = RefCounted<class_NotificationMessage>::vftable;
  param_1[3] = Ref<class_IProtocolFrame,class_ITask>::vftable;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))(param_1 + 5);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

