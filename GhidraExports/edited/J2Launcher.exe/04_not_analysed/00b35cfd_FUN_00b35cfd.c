// FUN_00b35cfd at 00b35cfd

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b35cfd(void)

{
  code *pcVar1;
  
  FUN_00b38c4a(1,0);
  (*_DAT_10011134)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

