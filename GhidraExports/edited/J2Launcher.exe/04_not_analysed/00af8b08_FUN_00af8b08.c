// FUN_00af8b08 at 00af8b08

/* Library Function - Multiple Matches With Different Base Names
    __lock_file2
    __unlock_file2
   
   Library: Visual Studio 2003 Release */

void FUN_00af8b08(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x10);
    return;
  }
  FUN_0041c543(param_2 + 0x20);
  return;
}

