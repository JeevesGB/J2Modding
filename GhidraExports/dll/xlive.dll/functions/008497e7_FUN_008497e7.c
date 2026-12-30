// FUN_008497e7 at 008497e7

undefined4 * __fastcall FUN_008497e7(undefined4 *param_1)

{
  FUN_00849524();
  param_1[0x38] = 0;
  *param_1 = RefCountedXAlloc<class_TopologyMessage>::vftable;
  param_1[3] = RefCountedXAlloc<class_TopologyMessage>::vftable;
  param_1[4] = RefCountedXAlloc<class_TopologyMessage>::vftable;
  return param_1;
}

