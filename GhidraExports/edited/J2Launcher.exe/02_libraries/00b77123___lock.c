// __lock at 00b77123

/* Library Function - Single Match
    __lock
   
   Library: Visual Studio 2003 Release */

void __cdecl __lock(int _File)

{
  int iVar1;
  DWORD unaff_ESI;
  
  if (*(int *)(&DAT_00457500 + _File * 8) == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  WaitForSingleObject(*(HANDLE *)(&DAT_00457500 + _File * 8),unaff_ESI);
  return;
}

