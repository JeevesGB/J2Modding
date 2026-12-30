// __mbsnbicoll at 005e19fc

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  pthreadmbcinfo ptVar2;
  
  iVar1 = FUN_005db121();
  ptVar2 = *(pthreadmbcinfo *)(iVar1 + 0x60);
  if (ptVar2 != (pthreadmbcinfo)PTR_DAT_00ad3e74) {
    ptVar2 = ___updatetmbcinfo();
  }
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_005e1af6(*(undefined4 *)ptVar2->mbulinfo,1,_Str1,_MaxCount,_Str2,_MaxCount,
                       ptVar2->mbcodepage);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}

