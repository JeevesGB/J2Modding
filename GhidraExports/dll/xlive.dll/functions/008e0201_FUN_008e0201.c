// FUN_008e0201 at 008e0201

void __fastcall FUN_008e0201(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xfdc);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = param_1 + 0xfd8;
  local_8 = 4;
  do {
    *param_1 = 0;
    param_1[1] = 0;
    FUN_005383e9(param_1 + 6,0);
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 0x3f6;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  LeaveCriticalSection(lpCriticalSection);
  return;
}

