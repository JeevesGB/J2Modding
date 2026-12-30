// _wctomb at 005df49f

/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 2003 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  undefined2 in_stack_0000000a;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  iVar1 = ___wctomb_mt(ptVar2,_MbCh,__WCh);
  return iVar1;
}

