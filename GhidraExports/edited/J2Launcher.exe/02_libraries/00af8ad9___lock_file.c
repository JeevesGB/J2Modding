// __lock_file at 00af8ad9

/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)&UNK_00421427 < _File) && (_File < (FILE *)&UNK_00421689)) {
    __lock(((int)&_File[-0x210a2]._bufsiz >> 5) + 0x10);
    return;
  }
  FUN_0041c543(_File + 1);
  return;
}

