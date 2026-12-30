// _tolower at 00af83bd

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  int iVar3;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)&DAT_d53d77fb) {
    ptVar2 = ___updatetlocinfo();
  }
  iVar3 = ___tolower_mt(ptVar2,_C);
  return iVar3;
}

