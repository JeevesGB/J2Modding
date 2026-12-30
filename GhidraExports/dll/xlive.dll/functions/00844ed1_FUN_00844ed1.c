// FUN_00844ed1 at 00844ed1

undefined4 * __fastcall FUN_00844ed1(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = ServerMessage::vftable;
  param_1[3] = ServerMessage::vftable;
  param_1[4] = ServerMessage::vftable;
  param_1[5] = 2;
  FUN_0085b873();
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[10] = 60000;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0xc] = Ref<class_TSConnection,class_IByteSource>::vftable;
  param_1[0xd] = 0;
  FUN_00842732(param_1 + 0xe,0x20,"ServerMessage.m_pConnection");
  return param_1;
}

