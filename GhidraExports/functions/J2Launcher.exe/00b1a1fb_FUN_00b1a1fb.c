// FUN_00b1a1fb at 00b1a1fb

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00b1a23f) */
/* WARNING: Removing unreachable block (ram,0x00b1a25b) */
/* WARNING: Removing unreachable block (ram,0x00b1a245) */
/* WARNING: Removing unreachable block (ram,0x00b1a26f) */
/* WARNING: Removing unreachable block (ram,0x00b1a289) */
/* WARNING: Removing unreachable block (ram,0x00b1a29c) */
/* WARNING: Removing unreachable block (ram,0x00b1a2b3) */
/* WARNING: Removing unreachable block (ram,0x00b1a2d8) */

void FUN_00b1a1fb(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  (*(code *)0x3010301)(param_1,param_2);
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

