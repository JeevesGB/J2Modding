// ___initmbctable at 00b1973b

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_0040d80c == 0) {
    __setmbcp(-3);
    DAT_0040d80c = 1;
  }
  return 0;
}

