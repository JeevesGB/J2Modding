// FUN_00852b4a at 00852b4a

undefined4 * __thiscall FUN_00852b4a(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TopologyLocateItemMessage>::vftable;
  param_1[3] = RefCounted<class_TopologyLocateItemMessage>::vftable;
  param_1[4] = RefCounted<class_TopologyLocateItemMessage>::vftable;
  FUN_00851cc0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

