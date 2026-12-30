// FUN_0084af92 at 0084af92

undefined4 * __thiscall FUN_0084af92(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_purecall_004365fc;
  param_1[6] = Ref<class_Buffer,class_Buffer>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

