// ___initmbctable at 00404213

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2005 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_0040b8ac == 0) {
    __setmbcp(-3);
    DAT_0040b8ac = 1;
  }
  return 0;
}

