// _towupper at 006be3ee

/* Library Function - Single Match
    _towupper
   
   Library: Visual Studio 2005 Release */

wint_t __cdecl _towupper(wint_t _C)

{
  wint_t wVar1;
  
  wVar1 = __towupper_l(_C,(_locale_t)0x0);
  return wVar1;
}

