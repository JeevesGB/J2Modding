// FUN_004f051d at 004f051d

undefined4 * __thiscall FUN_004f051d(int *param_1,undefined4 *param_2)

{
  HMODULE hLibModule;
  int iVar1;
  int local_c;
  int local_8;
  
  if (param_1[4] == 0) {
    param_2 = (undefined4 *)0x8004bb21;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
    hLibModule = (HMODULE)*param_2;
    local_8 = 0;
    param_2 = (undefined4 *)FUN_004f0354(hLibModule,&local_8);
    if (-1 < (int)param_2) {
      iVar1 = local_8 * 0x214;
      if (*(HMODULE *)(iVar1 + 4 + *param_1) == hLibModule) {
        FreeLibrary(hLibModule);
        param_2 = (undefined4 *)FUN_004f1740(&local_c);
        if (-1 < (int)param_2) {
          param_1[3] = param_1[3] - local_c;
          if (*(int *)(iVar1 + *param_1) != 0) {
            FUN_004effbb(1);
          }
          *(undefined4 *)(iVar1 + *param_1) = 0;
          FUN_004eff5b(iVar1 + 4 + *param_1);
          param_2 = (undefined4 *)FUN_004f0269();
          if (-1 < (int)param_2) {
            param_1[2] = param_1[2] + -1;
            param_1[5] = 1;
          }
        }
      }
      else {
        param_2 = (undefined4 *)0x8004bb24;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  }
  return param_2;
}

