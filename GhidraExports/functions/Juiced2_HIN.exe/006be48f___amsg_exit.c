// __amsg_exit at 006be48f

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_006c17cc(param_1);
  pcVar1 = (code *)FUN_006c00c9((int)PTR___exit_007654b0);
  (*pcVar1)(0xff);
  return;
}

