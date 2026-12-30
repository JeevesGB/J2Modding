// __amsg_exit at 00b72f44

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_004592cc == 1) {
    __FF_MSGBANNER();
  }
  FUN_00b74762(param_1);
  (*DAT_004571bc)(0xff);
  return;
}

