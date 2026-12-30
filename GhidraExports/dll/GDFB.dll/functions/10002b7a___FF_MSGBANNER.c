// __FF_MSGBANNER at 10002b7a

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
    if (DAT_1000acf0 != 1) {
      return;
    }
  }
  FUN_100029da(0xfc);
  FUN_100029da(0xff);
  return;
}

