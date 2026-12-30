// FUN_00affab3 at 00affab3

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00affaf7) */
/* WARNING: Removing unreachable block (ram,0x00affb13) */
/* WARNING: Removing unreachable block (ram,0x00affafd) */
/* WARNING: Removing unreachable block (ram,0x00affb27) */
/* WARNING: Removing unreachable block (ram,0x00affb41) */
/* WARNING: Removing unreachable block (ram,0x00affb54) */
/* WARNING: Removing unreachable block (ram,0x00affb6b) */
/* WARNING: Removing unreachable block (ram,0x00affb90) */

void FUN_00affab3(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  (*(code *)0xec752b71)(param_1,param_2);
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

