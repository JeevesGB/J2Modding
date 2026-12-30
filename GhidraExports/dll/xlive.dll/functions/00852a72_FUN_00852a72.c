// FUN_00852a72 at 00852a72

undefined4 * __thiscall FUN_00852a72(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_BasicLogger>::vftable;
  param_1[2] = Ref<class_ILogEvent,class_ILogEvent>::vftable;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(param_1 + 4);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

