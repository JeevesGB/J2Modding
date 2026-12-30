// ___crtMessageBoxA at 00b77f2c

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  DWORD dwTlsIndex;
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_004595a4 == (code *)0x0) {
    dwTlsIndex = TlsAlloc();
    if ((dwTlsIndex == 0) ||
       (DAT_004595a4 = (code *)TlsSetValue(dwTlsIndex,&DAT_0040df34), DAT_004595a4 == (code *)0x0))
    {
      return 0;
    }
    DAT_004595a8 = (code *)TlsSetValue(dwTlsIndex,&DAT_0040df24);
    DAT_004595ac = (code *)TlsSetValue(dwTlsIndex,&DAT_0040df10);
    if ((DAT_004592d8 == 2) &&
       (DAT_004595b4 = (code *)TlsSetValue(dwTlsIndex,&DAT_0040def4), DAT_004595b4 != (code *)0x0))
    {
      DAT_004595b0 = (code *)TlsSetValue(dwTlsIndex,&DAT_0040dedc);
    }
  }
  if ((DAT_004595b0 == (code *)0x0) ||
     (((iVar1 = (*DAT_004595b0)(), iVar1 != 0 &&
       (iVar1 = (*DAT_004595b4)(iVar1,1,local_14,0xc,local_8), iVar1 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_004595a8 != (code *)0x0) && (iVar2 = (*DAT_004595a8)(), iVar2 != 0)) &&
       (DAT_004595ac != (code *)0x0)) {
      iVar2 = (*DAT_004595ac)(iVar2);
    }
  }
  else if (DAT_004592e4 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_004595a4)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}

