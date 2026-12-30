// FUN_0084126b at 0084126b

undefined4 * __thiscall FUN_0084126b(undefined4 *param_1,byte param_2)

{
  *param_1 = RefCounted<class_TSTransportClient>::vftable;
  param_1[1] = RefCounted<class_TSTransportClient>::vftable;
  param_1[2] = RefCounted<class_TSTransportClient>::vftable;
  param_1[3] = RefCounted<class_TSTransportClient>::vftable;
  param_1[4] = RefCounted<class_TSTransportClient>::vftable;
  FUN_00859237();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(param_1);
  }
  return param_1;
}

