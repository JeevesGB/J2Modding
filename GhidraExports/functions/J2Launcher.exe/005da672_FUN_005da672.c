// FUN_005da672 at 005da672

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void FUN_005da672(void)

{
  undefined4 *local_20;
  
  for (local_20 = &DAT_00cb1bc0; local_20 < &DAT_00cb1bc0; local_20 = local_20 + 1) {
    if ((code *)*local_20 != (code *)0x0) {
      (*(code *)*local_20)();
    }
  }
  return;
}

