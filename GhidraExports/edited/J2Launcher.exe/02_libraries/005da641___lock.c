// __lock at 005da641

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if ((&PTR_DAT_00ae96a0)[_File * 2] == (undefined *)0x0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  (*DAT_00cc7476)((&PTR_DAT_00ae96a0)[_File * 2]);
  return;
}

