// _iswlower at 006be332

/* Library Function - Single Match
    _iswlower
   
   Library: Visual Studio 2005 Release */

int __cdecl _iswlower(wint_t _C)

{
  int iVar1;
  
  iVar1 = _iswctype(_C,2);
  return iVar1;
}

