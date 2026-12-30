// FID_conflict:__time32 at 005d9e68

/* Library Function - Multiple Matches With Different Base Names
    __time32
    _time
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__time32_t __cdecl FID_conflict___time32(__time32_t *_Time)

{
  __time32_t _Var1;
  uint local_c;
  int local_8;
  
  (*DAT_00cc753e)(&local_c);
  _Var1 = __aulldiv(local_c + 0x2ac18000,local_8 + -0x19db1df + (uint)(0xd53e7fff < local_c),
                    &DAT_00989680,0);
  if (_Time != (__time32_t *)0x0) {
    *_Time = _Var1;
  }
  return _Var1;
}

