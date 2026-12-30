// FUN_00c039d9 at 00c039d9

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00c03a1d) */
/* WARNING: Removing unreachable block (ram,0x00c03a39) */
/* WARNING: Removing unreachable block (ram,0x00c03a23) */
/* WARNING: Removing unreachable block (ram,0x00c03a4d) */
/* WARNING: Removing unreachable block (ram,0x00c03a67) */
/* WARNING: Removing unreachable block (ram,0x00c03a7a) */
/* WARNING: Removing unreachable block (ram,0x00c03a91) */
/* WARNING: Removing unreachable block (ram,0x00c03ab6) */

void FUN_00c039d9(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  (*(code *)0x991a0093)(param_1,param_2);
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

