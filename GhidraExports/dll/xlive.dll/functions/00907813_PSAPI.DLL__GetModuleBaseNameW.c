// PSAPI.DLL::GetModuleBaseNameW at 00907813

DWORD GetModuleBaseNameW(HANDLE hProcess,HMODULE hModule,LPWSTR lpBaseName,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00907813. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetModuleBaseNameW(hProcess,hModule,lpBaseName,nSize);
  return DVar1;
}

