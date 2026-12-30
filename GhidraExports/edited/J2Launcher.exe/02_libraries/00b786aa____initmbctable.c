// ___initmbctable at 00b786aa

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_0045be4c == 0) {
    __setmbcp(-3);
    DAT_0045be4c = 1;
  }
  return 0;
}

