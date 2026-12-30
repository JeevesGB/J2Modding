// FUN_004d990e at 004d990e

undefined4 * __fastcall FUN_004d990e(undefined4 *param_1)

{
  undefined8 uVar1;
  LARGE_INTEGER local_14;
  undefined4 local_c;
  uint uStack_8;
  
  *param_1 = &PTR_FUN_00402288;
  param_1[1] = 0x58485645;
  param_1[4] = 0;
  param_1[6] = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_004dd38f();
  *(undefined2 *)((int)param_1 + 0x2ca) = 0;
  *(undefined2 *)(param_1 + 0xb4) = 0;
  *(undefined2 *)(param_1 + 0xb6) = 0;
  *(undefined2 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xba) = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  param_1[0xb3] = 0;
  param_1[0xb5] = 0;
  param_1[0xb7] = 0;
  param_1[0xb9] = 0;
  param_1[0xbb] = 0;
  QueryPerformanceFrequency(&local_14);
  uStack_8 = local_14.s.HighPart & 0x80000000;
  local_c = 0;
  *(double *)(param_1 + 0x1a) =
       -(double)(longlong)(((ulonglong)(uint)local_14.s.HighPart & 0x80000000) << 0x20) +
       (double)(CONCAT44(local_14.s.HighPart,local_14.s.LowPart) & 0x7fffffffffffffff);
  uVar1 = __allmul(local_14.s.LowPart,local_14.s.HighPart,2,0);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  wcscpy_s((wchar_t *)(param_1 + 0x92),0x40,L"Unowned");
  FUN_004d8ba1();
  FUN_004db0ef(param_1);
  return param_1;
}

