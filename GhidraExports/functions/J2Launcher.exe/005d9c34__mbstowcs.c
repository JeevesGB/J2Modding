// _mbstowcs at 005d9c34

/* Library Function - Single Match
    _mbstowcs
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _mbstowcs(wchar_t *_Dest,char *_Source,size_t _MaxCount)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  size_t sVar3;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  sVar3 = ___mbstowcs_mt(ptVar2,_Dest,_Source,_MaxCount);
  return sVar3;
}

