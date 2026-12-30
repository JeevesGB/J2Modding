// FUN_0052d330 at 0052d330

undefined4 FUN_0052d330(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  
  iVar2 = DAT_007a0ad8;
  hModule = LoadLibraryA("eax.dll");
  *(HMODULE *)(iVar2 + 8) = hModule;
  if (hModule != (HMODULE)0xffffffff) {
    pFVar1 = GetProcAddress(hModule,"EAXDirectSoundCreate8");
    if (pFVar1 != (FARPROC)0x0) {
      iVar2 = (*pFVar1)(0,&DAT_007a0acc,0);
      if ((iVar2 == 0) && (DAT_007a0acc != 0)) {
        return 0;
      }
    }
  }
  return 0x80004005;
}

