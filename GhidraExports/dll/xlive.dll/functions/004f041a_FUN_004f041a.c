// FUN_004f041a at 004f041a

void __fastcall FUN_004f041a(int *param_1)

{
  int iVar1;
  uint local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  local_8 = 0;
  if (param_1[2] != 0) {
    iVar1 = 0;
    do {
      FreeLibrary(*(HMODULE *)(iVar1 + 4 + *param_1));
      if (*(int *)(iVar1 + *param_1) != 0) {
        FUN_004effbb(1);
      }
      local_8 = local_8 + 1;
      *(undefined4 *)(iVar1 + *param_1) = 0;
      iVar1 = iVar1 + 0x214;
    } while (local_8 < (uint)param_1[2]);
  }
  FUN_005431b5(*param_1);
  *param_1 = 0;
  FUN_005431b5(param_1[6]);
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  return;
}

