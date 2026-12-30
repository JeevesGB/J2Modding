// ___getgmtimebuf at 006cce6b

/* Library Function - Single Match
    ___getgmtimebuf
   
   Library: Visual Studio 2005 Release */

tm * __cdecl ___getgmtimebuf(void)

{
  DWORD *pDVar1;
  tm *ptVar2;
  void *pvVar3;
  tm *in_ECX;
  
  pDVar1 = FUN_006c026e();
  if (pDVar1 == (DWORD *)0x0) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0xc;
    ptVar2 = (tm *)0x0;
  }
  else {
    if (pDVar1[0x11] == 0) {
      pvVar3 = __malloc_crt(0x24);
      pDVar1[0x11] = (DWORD)pvVar3;
      if (pvVar3 == (void *)0x0) {
        pDVar1 = FUN_006bffa2();
        *pDVar1 = 0xc;
        return in_ECX;
      }
    }
    ptVar2 = (tm *)pDVar1[0x11];
  }
  return ptVar2;
}

