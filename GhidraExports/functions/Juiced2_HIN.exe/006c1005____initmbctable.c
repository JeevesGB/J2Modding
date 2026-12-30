// ___initmbctable at 006c1005

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2005 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_007e1530 == 0) {
    __setmbcp(-3);
    DAT_007e1530 = 1;
  }
  return 0;
}

