// FUN_0085defe at 0085defe

undefined4 * __fastcall FUN_0085defe(undefined4 *param_1)

{
  FUN_0085d45d();
  *param_1 = TransactionLog::vftable;
  param_1[6] = TransactionLog::vftable;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0xd] = Ref<class_IDataFile,class_IDataFile>::vftable;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x39] = 0;
  param_1[0x32] = CriticalSection::vftable;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x33),200);
  return param_1;
}

