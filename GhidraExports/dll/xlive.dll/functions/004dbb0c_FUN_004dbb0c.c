// FUN_004dbb0c at 004dbb0c

void __fastcall FUN_004dbb0c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00402348;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) & 0xfff0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  return;
}

