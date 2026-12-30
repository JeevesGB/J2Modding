// FUN_0085a7b1 at 0085a7b1

undefined4 * __fastcall FUN_0085a7b1(undefined4 *param_1)

{
  *param_1 = ProtocolQueue::vftable;
  param_1[2] = Ref<class_TSConnection,class_IByteSource>::vftable;
  param_1[3] = 0;
  FUN_00842732(param_1 + 4,0x20,"ProtocolQueue.m_pConnection");
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *param_1 = DedicatedConnectionQueue::vftable;
  return param_1;
}

