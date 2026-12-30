// _strtol at 005da120

/* Library Function - Single Match
    _strtol
   
   Library: Visual Studio 2003 Release */

long __cdecl _strtol(char *_Str,char **_EndPtr,int _Radix)

{
  long lVar1;
  
  lVar1 = strtoxl(_Str,_EndPtr,_Radix,0);
  return lVar1;
}

