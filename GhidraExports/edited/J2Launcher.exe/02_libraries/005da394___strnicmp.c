// __strnicmp at 005da394

/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 2003 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  int iVar3;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  if (_MaxCount == 0) {
    iVar1 = 0;
  }
  else if (ptVar2->lc_category[0].wlocale == (wchar_t *)0x0) {
    iVar1 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
  }
  else {
    do {
      iVar1 = ___tolower_mt(ptVar2,*_Str1);
      _Str1 = _Str1 + 1;
      iVar3 = ___tolower_mt(ptVar2,*_Str2);
      _Str2 = _Str2 + 1;
      _MaxCount = _MaxCount - 1;
      if ((_MaxCount == 0) || (iVar1 == 0)) break;
    } while (iVar1 == iVar3);
    iVar1 = iVar1 - iVar3;
  }
  return iVar1;
}

