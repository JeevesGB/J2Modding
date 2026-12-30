// FUN_0084efce at 0084efce

undefined4 * __fastcall FUN_0084efce(undefined4 *param_1)

{
  FUN_00844e0d();
  param_1[7] = Ref<class_IByteReceiver,class_IByteReceiver>::vftable;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x14] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x1e] = 0;
  *param_1 = RefCountedXAlloc<class_CompressedReceiver>::vftable;
  param_1[3] = RefCountedXAlloc<class_CompressedReceiver>::vftable;
  param_1[4] = RefCountedXAlloc<class_CompressedReceiver>::vftable;
  return param_1;
}

