// __wcsnicmp at 005d9ea1

/* Library Function - Single Match
    __wcsnicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  pthreadlocinfo ptVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar3 = FUN_005db121();
  ptVar4 = *(pthreadlocinfo *)(iVar3 + 100);
  if (ptVar4 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar4 = ___updatetlocinfo();
  }
  if (_MaxCount != 0) {
    if (ptVar4->lc_category[0].wlocale == (wchar_t *)0x0) {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
        _MaxCount = _MaxCount - 1;
      } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
    }
    else {
      do {
        wVar1 = ___towlower_mt(ptVar4,*_Str1);
        _Str1 = _Str1 + 1;
        wVar2 = ___towlower_mt(ptVar4,*_Str2);
        _Str2 = _Str2 + 1;
        _MaxCount = _MaxCount - 1;
        if ((_MaxCount == 0) || (wVar1 == L'\0')) break;
      } while (wVar1 == wVar2);
    }
    iVar5 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
  }
  return iVar5;
}

