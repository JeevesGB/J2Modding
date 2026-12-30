// __amsg_exit at 005d8aac

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if (DAT_00a11d24 != 2) {
    __FF_MSGBANNER();
  }
  FUN_005dcec4(param_1);
  (*(code *)PTR___exit_00ae9410)(0xff);
  return;
}

