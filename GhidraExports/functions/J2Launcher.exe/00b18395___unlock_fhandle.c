// __unlock_fhandle at 00b18395

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  switchD_00409f6c::caseD_1((&DAT_0040d700)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x24);
  return;
}

