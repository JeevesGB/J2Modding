// _toupper at 005d8f3d

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 2003 Release */

int __cdecl _toupper(int _C)

{
  int iVar1;
  pthreadlocinfo ptVar2;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadlocinfo *)(iVar1 + 100);
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_00ae99b4) {
    ptVar2 = ___updatetlocinfo();
  }
  iVar1 = ___toupper_mt(ptVar2,_C);
  return iVar1;
}

