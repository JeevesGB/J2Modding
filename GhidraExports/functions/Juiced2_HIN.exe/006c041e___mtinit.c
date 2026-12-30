// __mtinit at 006c041e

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
  DAT_00797768 = GetProcAddress(hModule,"FlsAlloc");
  DAT_0079776c = GetProcAddress(hModule,"FlsGetValue");
  DAT_00797770 = GetProcAddress(hModule,"FlsSetValue");
  DAT_00797774 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_00797768 == (FARPROC)0x0) || (DAT_0079776c == (FARPROC)0x0)) ||
      (DAT_00797770 == (FARPROC)0x0)) || (DAT_00797774 == (FARPROC)0x0)) {
    DAT_0079776c = TlsGetValue_exref;
    DAT_00797768 = (FARPROC)&LAB_006c0137;
    DAT_00797770 = TlsSetValue_exref;
    DAT_00797774 = TlsFree_exref;
  }
  DAT_007658b4 = TlsAlloc();
  if ((DAT_007658b4 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_007658b4,DAT_0079776c), BVar1 != 0))
  {
    __init_pointers();
    DAT_00797768 = (FARPROC)FUN_006c0052((int)DAT_00797768);
    DAT_0079776c = (FARPROC)FUN_006c0052((int)DAT_0079776c);
    DAT_00797770 = (FARPROC)FUN_006c0052((int)DAT_00797770);
    DAT_00797774 = (FARPROC)FUN_006c0052((int)DAT_00797774);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      puVar6 = &LAB_006c02fd;
      pcVar3 = (code *)FUN_006c00c9((int)DAT_00797768);
      DAT_007658b0 = (*pcVar3)(puVar6);
      if ((DAT_007658b0 != -1) && (pDVar4 = __calloc_crt(1,0x214), pDVar4 != (DWORD *)0x0)) {
        iVar2 = DAT_007658b0;
        pDVar7 = pDVar4;
        pcVar3 = (code *)FUN_006c00c9((int)DAT_00797770);
        iVar2 = (*pcVar3)(iVar2,pDVar7);
        if (iVar2 != 0) {
          FUN_006c01af((int)pDVar4,0);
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

