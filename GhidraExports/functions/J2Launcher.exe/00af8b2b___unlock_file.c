// __unlock_file at 00af8b2b

/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)&UNK_00421427 < _File) && (_File < (FILE *)&UNK_00421689)) {
    FUN_00afbb2e(((int)&_File[-0x210a2]._bufsiz >> 5) + 0x10);
    return;
  }
  FUN_0059d445(_File + 1);
  return;
}

