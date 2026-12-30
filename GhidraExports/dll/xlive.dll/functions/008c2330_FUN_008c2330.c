// FUN_008c2330 at 008c2330

undefined4 __thiscall FUN_008c2330(int param_1,undefined4 *param_2)

{
  int iVar1;
  wchar_t *local_30 [5];
  int local_1c;
  wchar_t *local_18;
  int local_14;
  wchar_t *local_10;
  int local_c;
  uint local_8;
  
  local_1c = param_1 + 0x10;
  local_14 = param_1 + 0x14;
  local_c = param_1 + 0x18;
  iVar1 = 0;
  local_30[0] = L"RecoveryBar";
  local_30[1] = (wchar_t *)(param_1 + 8);
  local_30[2] = L"txtDownloading";
  local_30[3] = (wchar_t *)(param_1 + 0xc);
  local_30[4] = L"btnStart";
  local_18 = L"txtWaiting";
  local_10 = L"txtStarting";
  local_8 = 0;
  do {
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),local_30[local_8 * 2],
                         local_30[local_8 * 2 + 1]);
    local_8 = local_8 + 1;
  } while (local_8 < 5);
  if (-1 < iVar1) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x10),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 8),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0);
    *(undefined4 *)(param_1 + 0x1c) = *param_2;
    FUN_008c1c78();
    iVar1 = FUN_008bd252(0x400000);
    if ((iVar1 == 0) && (iVar1 = FUN_008c0b54(param_1 + 4), iVar1 != 0)) {
      return 0;
    }
    param_2 = (undefined4 *)0x0;
    iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"SelectedProfile",&param_2);
    if (-1 < iVar1) {
      FUN_00942c3e(param_2,0);
    }
  }
  return 0;
}

