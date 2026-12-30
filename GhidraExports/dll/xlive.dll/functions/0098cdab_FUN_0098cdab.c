// FUN_0098cdab at 0098cdab

undefined4 * __fastcall FUN_0098cdab(undefined4 *param_1)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  FUN_0099eca0();
  FUN_00878fa7();
  FUN_00878fa7();
  FUN_0099d1cb();
  FUN_0099d1cb();
  FUN_0098cd85();
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x86));
  FUN_0099ab64();
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x4e] = 0;
  param_1[4] = 0xfe;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  FUN_0099abd6(param_1);
  return param_1;
}

