// _islower at 006be156

/* Library Function - Single Match
    _islower
   
   Library: Visual Studio 2005 Release */

int __cdecl _islower(int _C)

{
  int iVar1;
  
  if (DAT_00797798 == 0) {
    return (byte)PTR_DAT_00765eb0[_C * 2] & 2;
  }
  iVar1 = __islower_l(_C,(_locale_t)0x0);
  return iVar1;
}

