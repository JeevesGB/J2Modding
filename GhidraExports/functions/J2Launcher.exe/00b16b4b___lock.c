// __lock at 00b16b4b

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if (*(int *)(&DAT_0040cb28 + _File * 8) == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  switchD_00409f6c::caseD_0(*(int *)(&DAT_0040cb28 + _File * 8));
  return;
}

