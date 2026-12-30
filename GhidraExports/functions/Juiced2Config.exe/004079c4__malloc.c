// _malloc at 004079c4

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2005 Release */

void * __cdecl _malloc(size_t _Size)

{
  int *piVar1;
  int iVar2;
  DWORD *pDVar3;
  size_t sVar4;
  uint dwBytes;
  
  if (0xffffffe0 < _Size) {
    __callnewh(_Size);
    pDVar3 = FUN_004075c0();
    *pDVar3 = 0xc;
    return (void *)0x0;
  }
  do {
    if (DAT_00416e7c == (HANDLE)0x0) {
      __FF_MSGBANNER();
      FUN_0040917e(0x1e);
                    /* WARNING: Subroutine does not return */
      ___crtExitProcess(0xff);
    }
    if (DAT_0041801c == 1) {
      dwBytes = _Size;
      if (_Size == 0) {
        dwBytes = 1;
      }
LAB_00407a35:
      piVar1 = HeapAlloc(DAT_00416e7c,0,dwBytes);
    }
    else if ((DAT_0041801c != 3) || (piVar1 = _V6_HeapAlloc((uint *)_Size), piVar1 == (int *)0x0)) {
      sVar4 = _Size;
      if (_Size == 0) {
        sVar4 = 1;
      }
      dwBytes = sVar4 + 0xf & 0xfffffff0;
      goto LAB_00407a35;
    }
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
    if (DAT_00416e84 == 0) {
      pDVar3 = FUN_004075c0();
      *pDVar3 = 0xc;
      goto LAB_00407a63;
    }
    iVar2 = __callnewh(_Size);
    if (iVar2 == 0) {
LAB_00407a63:
      pDVar3 = FUN_004075c0();
      *pDVar3 = 0xc;
      return (void *)0x0;
    }
  } while( true );
}

