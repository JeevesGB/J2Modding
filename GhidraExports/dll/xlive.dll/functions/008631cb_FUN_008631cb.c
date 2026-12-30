// FUN_008631cb at 008631cb

undefined4 * __thiscall FUN_008631cb(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_SecureSocketData>::vftable;
  param_1[0x83] = Ref<class_IIpAddress,class_IIpAddress>::vftable;
  if ((int *)param_1[0x84] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x84] + 4))(param_1 + 0x85);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

