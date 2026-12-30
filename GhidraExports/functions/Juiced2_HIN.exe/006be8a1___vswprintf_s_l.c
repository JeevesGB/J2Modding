// __vswprintf_s_l at 006be8a1

/* Library Function - Single Match
    __vswprintf_s_l
   
   Library: Visual Studio 2005 Release */

int __cdecl
__vswprintf_s_l(wchar_t *_DstBuf,size_t _DstSize,wchar_t *_Format,_locale_t _Locale,va_list _ArgList
               )

{
  DWORD *pDVar1;
  int iVar2;
  
  if (_Format == (wchar_t *)0x0) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  else {
    if ((_DstBuf == (wchar_t *)0x0) || (_DstSize == 0)) {
      pDVar1 = FUN_006bffa2();
      *pDVar1 = 0x16;
    }
    else {
      iVar2 = __vswprintf_helper(&DAT_006c8ace,(char *)_DstBuf,_DstSize,(int)_Format,_Locale,
                                 _ArgList);
      if (iVar2 < 0) {
        *_DstBuf = L'\0';
      }
      if (iVar2 != -2) {
        return iVar2;
      }
      pDVar1 = FUN_006bffa2();
      *pDVar1 = 0x22;
    }
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}

