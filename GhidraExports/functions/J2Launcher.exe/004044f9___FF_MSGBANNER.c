// __FF_MSGBANNER at 004044f9

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2005 Release */

void __cdecl __FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_0103c00d(3);
  if (iVar1 != 1) {
    iVar1 = thunk_FUN_0103c00d(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_00440474 != 1) {
      return;
    }
  }
  __NMSG_WRITE(0xfc);
  __NMSG_WRITE(0xff);
  return;
}

