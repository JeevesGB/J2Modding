// __amsg_exit at 100012f0

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2005 Release */

void __cdecl __amsg_exit(int param_1)

{
  code *pcVar1;
  
  __FF_MSGBANNER();
  FUN_100029da(param_1);
  pcVar1 = (code *)FUN_100016cf((int)PTR___exit_1000a000);
  (*pcVar1)(0xff);
  return;
}

