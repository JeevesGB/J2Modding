// __lock at 00bfe508

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if (*(int *)(&DAT_0041f5c8 + _File * 8) == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  (*(code *)0xcb4b4)(*(int *)(&DAT_0041f5c8 + _File * 8));
  return;
}

