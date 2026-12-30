// _malloc at 004058f6

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2005 Release */

void * __cdecl _malloc(size_t _Size)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint dwBytes;
  
  if (0xffffffe0 < _Size) {
    __callnewh(_Size);
    puVar3 = (undefined4 *)FUN_0040176a();
    *puVar3 = 0xc;
    return (void *)0x0;
  }
  do {
    if (DAT_0040b4b4 == (HANDLE)0x0) {
      __FF_MSGBANNER();
      FUN_00401ae4(0x1e);
      ___crtExitProcess(0xff);
    }
    if (DAT_0040b78c == 1) {
      dwBytes = _Size;
      if (_Size == 0) {
        dwBytes = 1;
      }
LAB_00405967:
      piVar1 = HeapAlloc(DAT_0040b4b4,0,dwBytes);
    }
    else if ((DAT_0040b78c != 3) || (piVar1 = _V6_HeapAlloc((uint *)_Size), piVar1 == (int *)0x0)) {
      sVar4 = _Size;
      if (_Size == 0) {
        sVar4 = 1;
      }
      dwBytes = sVar4 + 0xf & 0xfffffff0;
      goto LAB_00405967;
    }
    if (piVar1 != (int *)0x0) {
      return piVar1;
    }
    if (DAT_0040b6a4 == 0) {
      puVar3 = (undefined4 *)FUN_0040176a();
      *puVar3 = 0xc;
      goto LAB_00405995;
    }
    iVar2 = __callnewh(_Size);
    if (iVar2 == 0) {
LAB_00405995:
      puVar3 = (undefined4 *)FUN_0040176a();
      *puVar3 = 0xc;
      return (void *)0x0;
    }
  } while( true );
}

