// __isatty at 00b78e2d

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_0045bd24 <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)(*(int *)(&DAT_0045bd40 + (_FileHandle >> 5) * 4) + 4 +
                       (_FileHandle & 0x1fU) * 0x24) & 0x40;
}

