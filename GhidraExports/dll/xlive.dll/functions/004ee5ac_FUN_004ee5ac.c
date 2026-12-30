// FUN_004ee5ac at 004ee5ac

uint FUN_004ee5ac(void)

{
  HANDLE pvVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  uint uVar3;
  undefined4 local_8;
  
  pvVar1 = GetCurrentThread();
  local_8 = 0;
  hModule = GetModuleHandleA("ntdll.dll");
  if ((hModule != (HMODULE)0x0) &&
     (pFVar2 = GetProcAddress(hModule,"NtQueryInformationThread"), pFVar2 != (FARPROC)0x0)) {
    uVar3 = (*pFVar2)(pvVar1,9,&local_8,4,0);
    if (-1 < (int)uVar3) {
      uVar3 = FUN_004ee553(local_8);
      return uVar3;
    }
    return uVar3 | 0x10000000;
  }
  return 0x800710dd;
}

