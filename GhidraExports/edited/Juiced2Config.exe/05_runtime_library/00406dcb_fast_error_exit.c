// fast_error_exit at 00406dcb

/* Library Function - Single Match
    _fast_error_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl fast_error_exit(int param_1)

{
  if (DAT_00416594 == 1) {
    __FF_MSGBANNER();
  }
  FUN_0040917e(param_1);
                    /* WARNING: Subroutine does not return */
  ___crtExitProcess(0xff);
}

