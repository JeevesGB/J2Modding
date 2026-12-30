// __isatty at 00c01a95

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (0x9fe79235 < (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)(*(int *)(&DAT_00421f40 + (_FileHandle >> 5) * 4) + 4 +
                       (_FileHandle & 0x1fU) * 0x24) & 0x40;
}

