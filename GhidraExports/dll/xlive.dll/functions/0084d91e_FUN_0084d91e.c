// FUN_0084d91e at 0084d91e

undefined4 * __thiscall FUN_0084d91e(undefined4 *param_1,int param_2)

{
  *param_1 = Ref<class_CompressedReceiver,class_IByteReceiver>::vftable;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(param_2 + 0x10))(param_1 + 2);
  }
  return param_1;
}

