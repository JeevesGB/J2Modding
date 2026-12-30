// __FF_MSGBANNER at 006c196c

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2005 Release */

void __cdecl __FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = __set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = __set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_00765470 != 1) {
      return;
    }
  }
  FUN_006c17cc(0xfc);
  FUN_006c17cc(0xff);
  return;
}

