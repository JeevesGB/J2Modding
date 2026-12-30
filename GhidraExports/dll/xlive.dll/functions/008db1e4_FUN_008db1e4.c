// FUN_008db1e4 at 008db1e4

undefined4 __fastcall FUN_008db1e4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  local_8 = 0;
  puVar3 = (undefined4 *)(param_1 + 8);
  do {
    if (((puVar3[4] & 1) != 0) && ((puVar3[4] & 2) != 0)) {
      if (puVar3[5] == 0x3e5) {
        local_c = 1;
        break;
      }
      uVar1 = puVar3[1];
      uVar2 = *puVar3;
      FUN_008dab7d(puVar3);
      *puVar3 = uVar2;
      puVar3[1] = uVar1;
    }
    local_8 = local_8 + 1;
    puVar3 = puVar3 + 0x266;
  } while (local_8 < 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  return local_c;
}

