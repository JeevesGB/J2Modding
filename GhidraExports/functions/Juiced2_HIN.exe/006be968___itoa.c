// __itoa at 006be968

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 2005 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  int iVar1;
  
  if ((_Radix == 10) && (_Value < 0)) {
    iVar1 = 1;
    _Radix = 10;
  }
  else {
    iVar1 = 0;
  }
  xtoa(_Radix,iVar1);
  return _Dest;
}

