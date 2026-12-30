// FUN_00b8ce31 at 00b8ce31

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8ce31(void)

{
  code *pcVar1;
  
  FUN_00b8fd7e(1,0);
  (*_DAT_10011134)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

