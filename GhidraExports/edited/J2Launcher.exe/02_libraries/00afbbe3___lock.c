// __lock at 00afbbe3

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if (*(int *)(&DAT_004219f0 + _File * 8) == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  FUN_0041c543(*(int *)(&DAT_004219f0 + _File * 8));
  return;
}

