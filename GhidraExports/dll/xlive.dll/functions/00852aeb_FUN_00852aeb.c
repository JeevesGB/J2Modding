// FUN_00852aeb at 00852aeb

undefined4 * __thiscall FUN_00852aeb(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_ConnectionData>::vftable;
  param_1[5] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))(param_1 + 7);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

