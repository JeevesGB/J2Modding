// FUN_0084ec58 at 0084ec58

undefined4 * __fastcall FUN_0084ec58(undefined4 *param_1)

{
  FUN_00844e0d();
  *param_1 = CallbackReceiver::vftable;
  param_1[3] = CallbackReceiver::vftable;
  param_1[4] = CallbackReceiver::vftable;
  param_1[5] = Ref<class_BroadcastDownMessage,class_ITask>::vftable;
  param_1[6] = 0;
  FUN_00842732(param_1 + 7,0x20,"CallbackReceiver::m_pMessage");
  param_1[0x11] = Ref<class_IByteSource,class_IByteSource>::vftable;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  return param_1;
}

