// __lock_file2 at 005d96b1

/* Library Function - Single Match
    __lock_file2
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    __lock(_Index + 0x10);
    return;
  }
  (*DAT_00cc7476)((int)_File + 0x20);
  return;
}

