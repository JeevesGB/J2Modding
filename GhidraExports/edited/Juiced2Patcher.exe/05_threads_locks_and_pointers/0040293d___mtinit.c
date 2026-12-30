// __mtinit at 0040293d

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __mtinit(void)

{
  HMODULE hModule;
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  DWORD *pDVar4;
  DWORD DVar5;
  undefined1 *puVar6;
  DWORD *pDVar7;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    __mtterm();
    return 0;
  }
  DAT_0040b4a4 = GetProcAddress(hModule,"FlsAlloc");
  DAT_0040b4a8 = GetProcAddress(hModule,"FlsGetValue");
  DAT_0040b4ac = GetProcAddress(hModule,"FlsSetValue");
  DAT_0040b4b0 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_0040b4a4 == (FARPROC)0x0) || (DAT_0040b4a8 == (FARPROC)0x0)) ||
      (DAT_0040b4ac == (FARPROC)0x0)) || (DAT_0040b4b0 == (FARPROC)0x0)) {
    DAT_0040b4a8 = TlsGetValue_exref;
    DAT_0040b4a4 = (FARPROC)&LAB_00402656;
    DAT_0040b4ac = TlsSetValue_exref;
    DAT_0040b4b0 = TlsFree_exref;
  }
  DAT_0040a304 = TlsAlloc();
  if ((DAT_0040a304 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_0040a304,DAT_0040b4a8), BVar1 != 0))
  {
    __init_pointers();
    DAT_0040b4a4 = (FARPROC)FUN_00402571((int)DAT_0040b4a4);
    DAT_0040b4a8 = (FARPROC)FUN_00402571((int)DAT_0040b4a8);
    DAT_0040b4ac = (FARPROC)FUN_00402571((int)DAT_0040b4ac);
    DAT_0040b4b0 = (FARPROC)FUN_00402571((int)DAT_0040b4b0);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      puVar6 = &LAB_0040281c;
      pcVar3 = (code *)FUN_004025e8((int)DAT_0040b4a4);
      DAT_0040a300 = (*pcVar3)(puVar6);
      if ((DAT_0040a300 != -1) && (pDVar4 = __calloc_crt(1,0x214), pDVar4 != (DWORD *)0x0)) {
        iVar2 = DAT_0040a300;
        pDVar7 = pDVar4;
        pcVar3 = (code *)FUN_004025e8((int)DAT_0040b4ac);
        iVar2 = (*pcVar3)(iVar2,pDVar7);
        if (iVar2 != 0) {
          FUN_004026ce((int)pDVar4,0);
          DVar5 = GetCurrentThreadId();
          pDVar4[1] = 0xffffffff;
          *pDVar4 = DVar5;
          return 1;
        }
      }
    }
    __mtterm();
  }
  return 0;
}

