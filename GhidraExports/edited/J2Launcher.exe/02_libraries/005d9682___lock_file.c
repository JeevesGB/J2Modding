// __lock_file at 005d9682

/* Library Function - Single Match
    __lock_file
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file(FILE *_File)

{
  if (((FILE *)0xae941f < _File) && (_File < (FILE *)0xae9681)) {
    __lock(((int)(_File + -0x574a1) >> 5) + 0x10);
    return;
  }
  (*DAT_00cc7476)(_File + 1);
  return;
}

