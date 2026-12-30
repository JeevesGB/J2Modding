// __unlock_file at 005d96d4

/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0xae941f < _File) && (_File < (FILE *)0xae9681)) {
    FUN_005da58c(((int)(_File + -0x574a1) >> 5) + 0x10);
    return;
  }
  (*DAT_00cc747a)(_File + 1);
  return;
}

