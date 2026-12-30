// FUN_006abb5b at 006abb5b

void FUN_006abb5b(undefined4 *param_1)

{
  BOOL BVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  void *_Dst;
  _OSVERSIONINFOA local_a8;
  GUID local_14;
  
  _memset(&local_14,0,0x10);
  local_a8.dwOSVersionInfoSize = 0x94;
  BVar1 = GetVersionExA(&local_a8);
  if (BVar1 != 0) {
    if (local_a8.dwMajorVersion < 5) {
      CoCreateGuid(&local_14);
    }
    else {
      hModule = LoadLibraryA("RPCRT4");
      if (hModule != (HMODULE)0x0) {
        pFVar2 = GetProcAddress(hModule,"UuidCreateSequential");
        if (pFVar2 != (FARPROC)0x0) {
          (*pFVar2)(&local_14);
        }
        FreeLibrary(hModule);
      }
    }
  }
  _Dst = (void *)(*(code *)PTR__malloc_007651bc)(0x12);
  *param_1 = _Dst;
  if (_Dst != (void *)0x0) {
    _memset(_Dst,0,0x12);
    __snprintf((char *)*param_1,0x11,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)local_14.Data4[2],
               (uint)local_14.Data4[3],(uint)local_14.Data4[4],(uint)local_14.Data4[5],
               (uint)local_14.Data4[6],(uint)local_14.Data4[7]);
  }
  return;
}

