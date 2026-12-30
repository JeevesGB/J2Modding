// __mtinit at 004080e8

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
  DAT_004168c4 = GetProcAddress(hModule,"FlsAlloc");
  DAT_004168c8 = GetProcAddress(hModule,"FlsGetValue");
  DAT_004168cc = GetProcAddress(hModule,"FlsSetValue");
  DAT_004168d0 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_004168c4 == (FARPROC)0x0) || (DAT_004168c8 == (FARPROC)0x0)) ||
      (DAT_004168cc == (FARPROC)0x0)) || (DAT_004168d0 == (FARPROC)0x0)) {
    DAT_004168c8 = TlsGetValue_exref;
    DAT_004168c4 = (FARPROC)&LAB_00407e01;
    DAT_004168cc = TlsSetValue_exref;
    DAT_004168d0 = TlsFree_exref;
  }
  DAT_004152d4 = TlsAlloc();
  if ((DAT_004152d4 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_004152d4,DAT_004168c8), BVar1 != 0))
  {
    __init_pointers();
    DAT_004168c4 = (FARPROC)FUN_00407d1c((int)DAT_004168c4);
    DAT_004168c8 = (FARPROC)FUN_00407d1c((int)DAT_004168c8);
    DAT_004168cc = (FARPROC)FUN_00407d1c((int)DAT_004168cc);
    DAT_004168d0 = (FARPROC)FUN_00407d1c((int)DAT_004168d0);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      puVar6 = &LAB_00407fc7;
      pcVar3 = (code *)FUN_00407d93((int)DAT_004168c4);
      DAT_004152d0 = (*pcVar3)(puVar6);
      if ((DAT_004152d0 != -1) && (pDVar4 = __calloc_crt(1,0x214), pDVar4 != (DWORD *)0x0)) {
        iVar2 = DAT_004152d0;
        pDVar7 = pDVar4;
        pcVar3 = (code *)FUN_00407d93((int)DAT_004168cc);
        iVar2 = (*pcVar3)(iVar2,pDVar7);
        if (iVar2 != 0) {
          FUN_00407e79((int)pDVar4,0);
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

