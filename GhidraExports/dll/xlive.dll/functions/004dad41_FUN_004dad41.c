// FUN_004dad41 at 004dad41

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 __fastcall FUN_004dad41(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x40) = 1;
  }
  return 0;
}

