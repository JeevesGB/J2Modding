// ___initmbctable at 00c02c23

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_00423094 == 0) {
    __setmbcp(-3);
    DAT_00423094 = 1;
  }
  return 0;
}

