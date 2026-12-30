// __mbsnbicoll at 00b01205

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  _ptiddata p_Var1;
  pthreadmbcinfo ptVar2;
  int iVar3;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->_tpxcptinfoptrs;
  if (ptVar2 != DAT_00423f40) {
    ptVar2 = ___updatetmbcinfo();
  }
  if (_MaxCount == 0) {
    return 0;
  }
  iVar3 = FUN_00b015c3(*(undefined4 *)ptVar2->mbulinfo,1,_Str1,_MaxCount,_Str2,_MaxCount,
                       ptVar2->mbcodepage);
  if (iVar3 == 0) {
    return 0x7fffffff;
  }
  return iVar3 + -2;
}

