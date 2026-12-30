// ___initmbctable at 005df39b

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_00ad5214 == 0) {
    __setmbcp(-3);
    DAT_00ad5214 = 1;
  }
  return 0;
}

