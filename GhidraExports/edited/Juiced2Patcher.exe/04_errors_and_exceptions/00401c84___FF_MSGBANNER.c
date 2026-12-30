// __FF_MSGBANNER at 00401c84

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
    if (DAT_0040a000 != 1) {
      return;
    }
  }
  FUN_00401ae4(0xfc);
  FUN_00401ae4(0xff);
  return;
}

