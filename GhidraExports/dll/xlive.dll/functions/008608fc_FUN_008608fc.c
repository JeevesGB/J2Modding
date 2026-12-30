// FUN_008608fc at 008608fc

undefined4 * __fastcall FUN_008608fc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x8184] = 0;
  memset(param_1 + 4,0,0x20600);
  param_1[0x8186] = 0;
  param_1[0x8185] = &PTR_u_M_d_yyyy_004382d4;
  *param_1 = RefCountedXAlloc<class_TickerStringTable>::vftable;
  return param_1;
}

