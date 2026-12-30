// __FF_MSGBANNER at 00b748da

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_004592cc == 1) || ((DAT_004592cc == 0 && (DAT_004571c0 == 1)))) {
    FUN_00b74762(0xfc);
    if (DAT_0045931c != (code *)0x0) {
      (*DAT_0045931c)();
    }
    FUN_00b74762(0xff);
  }
  return;
}

