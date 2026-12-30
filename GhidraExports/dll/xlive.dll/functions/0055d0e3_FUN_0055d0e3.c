// FUN_0055d0e3 at 0055d0e3

DWORD FUN_0055d0e3(LPVOID param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0055d0bb,param_1,0,(LPDWORD)0x0);
  if (pvVar1 == (HANDLE)0x0) {
    if (param_1 != (LPVOID)0x0) {
      FUN_005431b5(param_1);
    }
    DVar2 = GetLastError();
  }
  else {
    Ordinal_5251(pvVar1);
    DVar2 = 0;
  }
  return DVar2;
}

