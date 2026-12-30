// FUN_00856c55 at 00856c55

undefined4 * __fastcall FUN_00856c55(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d36af;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffe8);
  *param_1 = BroadcastUpMessage::vftable;
  param_1[3] = BroadcastUpMessage::vftable;
  param_1[4] = BroadcastUpMessage::vftable;
  param_1[0x26] = BroadcastUpMessage::vftable;
  *(undefined4 *)((int)param_1 + 0xa9) = 0;
  *(undefined2 *)((int)param_1 + 0xad) = 0;
  local_4 = 0;
  param_1[0x2c] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x2d] = 0;
  FUN_00842732(param_1 + 0x2e,0x20,"BroadcastUpMessage.m_pBuffer");
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  ExceptionList = local_c;
  return param_1;
}

