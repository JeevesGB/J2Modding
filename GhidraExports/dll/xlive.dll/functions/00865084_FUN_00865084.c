// FUN_00865084 at 00865084

undefined4 * __fastcall FUN_00865084(undefined4 *param_1)

{
  FUN_008651ce();
  *param_1 = SecureSocketData::vftable;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x83] = Ref<class_IIpAddress,class_IIpAddress>::vftable;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  return param_1;
}

