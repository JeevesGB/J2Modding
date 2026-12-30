// FUN_008db084 at 008db084

void __fastcall FUN_008db084(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  puVar2 = (undefined4 *)(param_1 + 0x2668);
  puVar1 = (uint *)(param_1 + 0x18);
  local_8 = 4;
  do {
    puVar1[-4] = 0;
    puVar1[-3] = 0;
    *puVar1 = *puVar1 & 0xfffffffb;
    FUN_005383e9(puVar1 + 1,0);
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 0x266;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  return;
}

