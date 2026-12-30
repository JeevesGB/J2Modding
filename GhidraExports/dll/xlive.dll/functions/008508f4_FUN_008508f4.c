// FUN_008508f4 at 008508f4

undefined4 * __fastcall FUN_008508f4(undefined4 *param_1)

{
  FUN_00850443();
  param_1[0x34] = 0;
  *param_1 = RefCountedXAlloc<class_NotificationStartMessage>::vftable;
  param_1[3] = RefCountedXAlloc<class_NotificationStartMessage>::vftable;
  param_1[4] = RefCountedXAlloc<class_NotificationStartMessage>::vftable;
  return param_1;
}

