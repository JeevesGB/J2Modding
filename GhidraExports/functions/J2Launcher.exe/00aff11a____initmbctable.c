// ___initmbctable at 00aff11a

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_004242cc == 0) {
    __setmbcp(-3);
    DAT_004242cc = 1;
  }
  return 0;
}

