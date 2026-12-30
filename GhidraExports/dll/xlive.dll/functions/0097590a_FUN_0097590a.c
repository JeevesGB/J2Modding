// FUN_0097590a at 0097590a

DWORD __thiscall FUN_0097590a(LPWSTR param_1,HMODULE param_2)

{
  DWORD DVar1;
  
  if (*(int *)(param_1 + 0x18e) == 0) {
    DVar1 = GetModuleFileNameW(param_2,param_1,0x104);
    if (DVar1 == 0) {
      DVar1 = GetLastError();
    }
    else {
      param_1[0x18c] = L'\0';
      param_1[0x18d] = L'\0';
      *(HMODULE *)(param_1 + 0x188) = param_2;
      param_1[0x18e] = L'\x01';
      param_1[399] = L'\0';
      DVar1 = 0;
    }
  }
  else {
    DVar1 = 0x10dd;
  }
  return DVar1;
}

