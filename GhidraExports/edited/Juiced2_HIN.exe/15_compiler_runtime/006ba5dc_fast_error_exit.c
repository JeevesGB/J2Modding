// fast_error_exit at 006ba5dc

/* Library Function - Single Match
    _fast_error_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl fast_error_exit(int param_1)

{
  if (DAT_007976f0 == 1) {
    __FF_MSGBANNER();
  }
  FUN_006c17cc(param_1);
  ___crtExitProcess(0xff);
  return;
}

