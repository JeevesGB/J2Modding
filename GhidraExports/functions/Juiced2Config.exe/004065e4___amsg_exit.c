// __amsg_exit at 004065e4

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_0040917e(param_1);
  pcVar1 = (code *)FUN_00407d93((int)PTR___exit_00415134);
  (*pcVar1)(0xff);
  return;
}

