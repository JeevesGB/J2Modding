// __isatty at 005df415

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_00ad40a0 <= (uint)_FileHandle) {
    return 0;
  }
  return (int)(char)(&PTR_DAT_00ad40c0)[_FileHandle >> 5][(_FileHandle & 0x1fU) * 0x24 + 4] & 0x40;
}

