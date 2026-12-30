// __isatty at 00afde28

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_004241b0 <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)((&DAT_004241c0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x24) & 0x40
  ;
}

