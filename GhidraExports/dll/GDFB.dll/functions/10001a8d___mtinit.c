// __mtinit at 10001a8d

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
  code *pcVar6;
  DWORD *pDVar7;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    __mtterm();
    return 0;
  }
  DAT_1000ad3c = GetProcAddress(hModule,"FlsAlloc");
  DAT_1000ad40 = GetProcAddress(hModule,"FlsGetValue");
  DAT_1000ad44 = GetProcAddress(hModule,"FlsSetValue");
  DAT_1000ad48 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_1000ad3c == (FARPROC)0x0) || (DAT_1000ad40 == (FARPROC)0x0)) ||
      (DAT_1000ad44 == (FARPROC)0x0)) || (DAT_1000ad48 == (FARPROC)0x0)) {
    DAT_1000ad40 = TlsGetValue_exref;
    DAT_1000ad3c = (FARPROC)&LAB_1000173d;
    DAT_1000ad44 = TlsSetValue_exref;
    DAT_1000ad48 = TlsFree_exref;
  }
  DAT_1000a008 = TlsAlloc();
  if ((DAT_1000a008 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_1000a008,DAT_1000ad40), BVar1 != 0))
  {
    __init_pointers();
    DAT_1000ad3c = (FARPROC)FUN_10001658((int)DAT_1000ad3c);
    DAT_1000ad40 = (FARPROC)FUN_10001658((int)DAT_1000ad40);
    DAT_1000ad44 = (FARPROC)FUN_10001658((int)DAT_1000ad44);
    DAT_1000ad48 = (FARPROC)FUN_10001658((int)DAT_1000ad48);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      pcVar6 = __freefls_4;
      pcVar3 = (code *)FUN_100016cf((int)DAT_1000ad3c);
      DAT_1000a004 = (*pcVar3)(pcVar6);
      if ((DAT_1000a004 != -1) && (pDVar4 = __calloc_crt(1,0x214), pDVar4 != (DWORD *)0x0)) {
        iVar2 = DAT_1000a004;
        pDVar7 = pDVar4;
        pcVar3 = (code *)FUN_100016cf((int)DAT_1000ad44);
        iVar2 = (*pcVar3)(iVar2,pDVar7);
        if (iVar2 != 0) {
          FUN_100017b5((int)pDVar4,0);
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

