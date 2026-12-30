// __mtinit at 00405197

/* Library Function - Single Match
    __mtinit
   
   Library: Visual Studio 2005 Release */

int __cdecl __mtinit(void)

{
  HMODULE hModule;
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  _ptiddata _Ptd;
  DWORD DVar4;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    __mtterm();
    return 0;
  }
  DAT_0044200c = GetProcAddress(hModule,"FlsAlloc");
  DAT_00442010 = GetProcAddress(hModule,"FlsGetValue");
  DAT_00442014 = GetProcAddress(hModule,"FlsSetValue");
  DAT_00442018 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_0044200c == (FARPROC)0x0) || (DAT_00442010 == (FARPROC)0x0)) ||
      (DAT_00442014 == (FARPROC)0x0)) || (DAT_00442018 == (FARPROC)0x0)) {
    DAT_00442010 = TlsGetValue_exref;
    DAT_0044200c = (FARPROC)&LAB_00404eb7;
    DAT_00442014 = TlsSetValue_exref;
    DAT_00442018 = TlsFree_exref;
  }
  DAT_00440614 = TlsAlloc();
  if ((DAT_00440614 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_00440614,DAT_00442010), BVar1 != 0))
  {
    __init_pointers();
    DAT_0044200c = (FARPROC)__encode_pointer(DAT_0044200c);
    DAT_00442010 = (FARPROC)__encode_pointer(DAT_00442010);
    DAT_00442014 = (FARPROC)__encode_pointer(DAT_00442014);
    DAT_00442018 = (FARPROC)__encode_pointer(DAT_00442018);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      pcVar3 = (code *)__decode_pointer(DAT_0044200c,&LAB_00405076);
      DAT_00440610 = (*pcVar3)();
      if ((DAT_00440610 != -1) && (_Ptd = __calloc_crt(1,0x214), _Ptd != (_ptiddata)0x0)) {
        pcVar3 = (code *)__decode_pointer(DAT_00442014,DAT_00440610,_Ptd);
        iVar2 = (*pcVar3)();
        if (iVar2 != 0) {
          __initptd(_Ptd,(pthreadlocinfo)0x0);
          DVar4 = GetCurrentThreadId();
          _Ptd->_thandle = 0xffffffff;
          _Ptd->_tid = DVar4;
          return 1;
        }
      }
    }
    __mtterm();
  }
  return 0;
}

