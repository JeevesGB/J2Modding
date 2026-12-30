// __amsg_exit at 00adf5de

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((_DAT_10009a74 == 1) || ((_DAT_10009a74 == 0 && (_DAT_10009a78 == 1)))) {
    FUN_00ae017d();
  }
  FUN_00ae01b6(param_1);
  (*_DAT_10007064)(0xff);
  return;
}

