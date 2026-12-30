// _malloc at 00403f18

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2005 Release */

void * __cdecl _malloc(size_t _Size)

{
  LPVOID pvVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint dwBytes;
  
  if (0xffffffe0 < _Size) {
    __callnewh(_Size);
    piVar3 = __errno();
    *piVar3 = 0xc;
    return (void *)0x0;
  }
  do {
    if (DAT_0044201c == (HANDLE)0x0) {
      __FF_MSGBANNER();
      __NMSG_WRITE(0x1e);
      ___crtExitProcess(0xff);
    }
    if (DAT_0044336c == 1) {
      dwBytes = _Size;
      if (_Size == 0) {
        dwBytes = 1;
      }
LAB_00403f89:
      pvVar1 = HeapAlloc(DAT_0044201c,0,dwBytes);
    }
    else if ((DAT_0044336c != 3) ||
            (pvVar1 = (LPVOID)thunk_FUN_00cfe370(_Size), pvVar1 == (LPVOID)0x0)) {
      sVar4 = _Size;
      if (_Size == 0) {
        sVar4 = 1;
      }
      dwBytes = sVar4 + 0xf & 0xfffffff0;
      goto LAB_00403f89;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_00442194 == 0) {
      piVar3 = __errno();
      *piVar3 = 0xc;
      goto LAB_00403fb7;
    }
    iVar2 = __callnewh(_Size);
    if (iVar2 == 0) {
LAB_00403fb7:
      piVar3 = __errno();
      *piVar3 = 0xc;
      return (void *)0x0;
    }
  } while( true );
}

