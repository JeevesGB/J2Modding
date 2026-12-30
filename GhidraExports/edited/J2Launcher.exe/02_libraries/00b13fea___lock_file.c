// __lock_file at 00b13fea

/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)&UNK_0040c44f < _File) && (_File < (FILE *)&UNK_0040c6b1)) {
    __lock(((int)&_File[-0x20623]._file >> 5) + 0x10);
    return;
  }
  switchD_00409f6c::caseD_0(_File + 1);
  return;
}

