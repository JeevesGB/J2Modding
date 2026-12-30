// __unlock_fhandle at 005e0116

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  (*DAT_00cc747a)((&PTR_DAT_00ad40c0)[_Filehandle >> 5] + (_Filehandle & 0x1fU) * 0x24 + 0xc);
  return;
}

