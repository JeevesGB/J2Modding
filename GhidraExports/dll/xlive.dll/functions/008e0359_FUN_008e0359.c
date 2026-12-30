// FUN_008e0359 at 008e0359

undefined4 __fastcall FUN_008e0359(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xfdc);
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  do {
    if (((param_1[5] & 1) != 0) && ((param_1[5] & 2) != 0)) {
      if (param_1[6] == 0x3e5) {
        local_c = 1;
        break;
      }
      uVar1 = param_1[1];
      uVar2 = *param_1;
      FUN_008dfa9f(param_1);
      *param_1 = uVar2;
      param_1[1] = uVar1;
    }
    local_8 = local_8 + 1;
    param_1 = param_1 + 0x3f6;
  } while (local_8 < 4);
  LeaveCriticalSection(lpCriticalSection);
  return local_c;
}

