// __amsg_exit at 004017c8

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_00401ae4(param_1);
  pcVar1 = (code *)FUN_004025e8((int)PTR___exit_0040a180);
  (*pcVar1)(0xff);
  return;
}

