// __unlock_file at 00b1403c

/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)&UNK_0040c44f < _File) && (_File < (FILE *)&UNK_0040c6b1)) {
    FUN_00b16a96(((int)&_File[-0x20623]._file >> 5) + 0x10);
    return;
  }
  switchD_00409f6c::caseD_1(_File + 1);
  return;
}

