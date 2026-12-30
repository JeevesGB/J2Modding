// _isdigit at 005d9a0e

/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 2003 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  if (1 < (int)ptVar2->lc_category[1].refcount) {
    iVar1 = ___isctype_mt(ptVar2,_C,4);
    return iVar1;
  }
  return *(byte *)((int)ptVar2->lc_category[3].refcount + _C * 2) & 4;
}

