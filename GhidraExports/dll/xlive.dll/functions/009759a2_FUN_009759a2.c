// FUN_009759a2 at 009759a2

DWORD __thiscall FUN_009759a2(int param_1,LPWSTR param_2,DWORD param_3)

{
  DWORD DVar1;
  HANDLE hProcess;
  
  if (*(int *)(param_1 + 0x31c) == 0) {
    DVar1 = 0x10dd;
  }
  else {
    hProcess = GetCurrentProcess();
    DVar1 = GetModuleBaseNameW(hProcess,*(HMODULE *)(param_1 + 0x310),param_2,param_3);
    if (DVar1 == 0) {
      DVar1 = GetLastError();
    }
    else {
      DVar1 = 0;
    }
  }
  return DVar1;
}

