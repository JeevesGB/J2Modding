// __unlock_file2 at 005d9703

/* Library Function - Single Match
    __unlock_file2
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_005da58c(_Index + 0x10);
    return;
  }
  (*DAT_00cc747a)((int)_File + 0x20);
  return;
}

