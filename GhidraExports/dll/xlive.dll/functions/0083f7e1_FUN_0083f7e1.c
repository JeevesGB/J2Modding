// FUN_0083f7e1 at 0083f7e1

undefined4 * __thiscall FUN_0083f7e1(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_Protocol>::vftable;
  param_1[3] = RefCounted<class_Protocol>::vftable;
  param_1[4] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))(param_1 + 6);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

