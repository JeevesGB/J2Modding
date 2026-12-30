// __FF_MSGBANNER at 005dd03c

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00a11d24 == 1) || ((DAT_00a11d24 == 0 && (DAT_00ae9414 == 1)))) {
    FUN_005dcec4(0xfc);
    if (DAT_00a11ea8 != (code *)0x0) {
      (*DAT_00a11ea8)();
    }
    FUN_005dcec4(0xff);
  }
  return;
}

