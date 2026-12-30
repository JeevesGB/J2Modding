// FUN_00849734 at 00849734

undefined4 * __fastcall FUN_00849734(undefined4 *param_1)

{
  *param_1 = ContextMap::vftable;
  _eh_vector_constructor_iterator_
            (param_1 + 1,0x28,0xff,(_func_void_void_ptr *)&LAB_00848e5e,FUN_0083e6bd);
  *(undefined1 *)(param_1 + 0x9f7) = 0;
  param_1[0x9f8] = 0;
  *param_1 = RefCountedXAlloc<class_ContextMap>::vftable;
  return param_1;
}

