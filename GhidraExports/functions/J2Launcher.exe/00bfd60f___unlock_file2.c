// __unlock_file2 at 00bfd60f

/* Library Function - Single Match
    __unlock_file2
   
   Library: Visual Studio 2003 Release */

void __cdecl __unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    FUN_00bfe453(_Index + 0x10);
    return;
  }
  (*(code *)0xcb2e2)((int)_File + 0x20);
  return;
}

