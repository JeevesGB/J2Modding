// __FF_MSGBANNER at 0040931e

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
    if (DAT_00415140 != 1) {
      return;
    }
  }
  FUN_0040917e(0xfc);
  FUN_0040917e(0xff);
  return;
}

