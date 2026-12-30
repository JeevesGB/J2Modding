// FUN_006adb14 at 006adb14

undefined * FUN_006adb14(ushort param_1)

{
  UINT UVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  int iVar3;
  uint local_230 [66];
  uint local_128 [67];
  char *local_1c;
  code *local_18;
  char *local_14;
  code *local_10;
  char *local_c;
  code *local_8;
  
  local_1c = "getaddrinfo";
  local_18 = FUN_006ad6ff;
  local_14 = "getnameinfo";
  local_10 = FUN_006ad979;
  local_c = "freeaddrinfo";
  local_8 = FUN_006ad6c6;
  if (DAT_00796ca0 != 0) goto LAB_006adc62;
  UVar1 = GetSystemDirectoryA((LPSTR)local_230,0x104);
  if (UVar1 != 0) {
    FUN_006bd180(local_128,local_230);
    FUN_006bd190(local_128,(uint *)"\\ws2_32");
    hModule = LoadLibraryA((LPCSTR)local_128);
    if (hModule == (HMODULE)0x0) {
LAB_006adbcc:
      FUN_006bd180(local_128,local_230);
      FUN_006bd190(local_128,(uint *)"\\wship6");
      hModule = LoadLibraryA((LPCSTR)local_128);
      if (hModule != (HMODULE)0x0) {
        pFVar2 = GetProcAddress(hModule,"getaddrinfo");
        if (pFVar2 == (FARPROC)0x0) {
          FreeLibrary(hModule);
          hModule = (HMODULE)0x0;
        }
        if (hModule != (HMODULE)0x0) goto LAB_006adc1b;
      }
    }
    else {
      pFVar2 = GetProcAddress(hModule,"getaddrinfo");
      if (pFVar2 == (FARPROC)0x0) {
        FreeLibrary(hModule);
        hModule = (HMODULE)0x0;
      }
      if (hModule == (HMODULE)0x0) goto LAB_006adbcc;
LAB_006adc1b:
      iVar3 = 0;
      do {
        pFVar2 = GetProcAddress(hModule,(&local_1c)[iVar3 * 2]);
        (&local_18)[iVar3 * 2] = pFVar2;
        if (pFVar2 == (FARPROC)0x0) {
          FreeLibrary(hModule);
          hModule = (HMODULE)0x0;
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
      if (hModule != (HMODULE)0x0) {
        iVar3 = 0;
        do {
          *(undefined4 *)((int)&PTR_FUN_00765264 + iVar3) = *(undefined4 *)((int)&local_18 + iVar3);
          iVar3 = iVar3 + 8;
        } while (iVar3 < 0x18);
      }
    }
  }
  DAT_00796ca0 = 1;
LAB_006adc62:
  return (&PTR_FUN_00765264)[(uint)param_1 * 2];
}

