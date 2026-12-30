// fast_error_exit at 004012dc

/* Library Function - Single Match
    _fast_error_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl fast_error_exit(int param_1)

{
  if (DAT_0040ad08 != 2) {
    __FF_MSGBANNER();
  }
  FUN_00401ae4(param_1);
  ___crtExitProcess(0xff);
  return;
}

