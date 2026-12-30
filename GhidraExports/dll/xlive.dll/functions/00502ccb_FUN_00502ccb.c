// FUN_00502ccb at 00502ccb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00502ccb(void)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  FUN_00547751(&DAT_00a6e8f0,0,0);
  FUN_00547751(&DAT_00a6e8f4,1,0);
  FUN_00547751(&DAT_00a6e250,0,0);
  DAT_00a6e9a0 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  DAT_00a6e9a4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e988);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00a6e8f8);
  hModule = LoadLibraryExA("xinput1_3.dll",(HANDLE)0x0,1);
  if (hModule != (HMODULE)0x0) {
    DAT_00a6e30c = GetProcAddress(hModule,(LPCSTR)0x64);
    _DAT_00a6e310 = GetProcAddress(hModule,(LPCSTR)0x65);
    _DAT_00a6e314 = GetProcAddress(hModule,(LPCSTR)0x66);
    DAT_00a6e318 = GetProcAddress(hModule,(LPCSTR)0x67);
    FreeLibrary(hModule);
  }
  uVar3 = 0;
  iVar1 = FUN_005007f2();
  if (-1 < iVar1) {
    FUN_0054293b();
    FUN_00502ca7();
    FUN_00559392();
    FUN_00554744();
    FUN_00553aa3();
    DAT_00a6e308 = FUN_00508150();
    if (DAT_00a6e308 != 0) {
      FUN_005071ac(DAT_00a6e8d8);
    }
    iVar1 = FUN_00543191(0x60);
    if (iVar1 == 0) {
      DAT_00a6e9c0 = 0;
    }
    else {
      DAT_00a6e9c0 = FUN_005579a2();
    }
    if (DAT_00a6e9c0 != 0) {
      FUN_005071ac(DAT_00a6e8d8);
    }
    iVar1 = FUN_0050267a();
    FUN_0091c00e(0,_DAT_00a62a90,0,0,&DAT_00a62a94);
    if ((-1 < iVar1) && (iVar1 = FUN_004feb1f("xlive.dll"), -1 < iVar1)) {
      uVar3 = DAT_00a6e284;
      if (DAT_00a6e2d0 != 0) {
        iVar1 = FUN_00556cb8(DAT_00a6e2d0,&DAT_00a6e294);
        uVar3 = DAT_00a6e2b0;
      }
      if (-1 < iVar1) {
        FUN_005579ef();
      }
    }
    FUN_009490d5(*(undefined4 *)(DAT_00a6e9c0 + 8),uVar3);
    _DAT_00a6e9a8 = _DAT_00a6e9a8 | 5;
    FUN_005000c4();
    if ((-1 < iVar1) && (iVar1 = thunk_FUN_005565f7(), -1 < iVar1)) {
      DAT_00a7113c = 1;
      local_8 = 0;
      iVar2 = FUN_00549d90(&local_8);
      if (iVar2 < 0) {
        DAT_00a6e9b4 = 0;
      }
      else {
        DAT_00a6e9b4 = local_8;
      }
    }
  }
  return iVar1;
}

