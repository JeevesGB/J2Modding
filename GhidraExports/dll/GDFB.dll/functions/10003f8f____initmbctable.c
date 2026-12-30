// ___initmbctable at 10003f8f

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2005 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_1000b88c == 0) {
    __setmbcp(-3);
    DAT_1000b88c = 1;
  }
  return 0;
}

