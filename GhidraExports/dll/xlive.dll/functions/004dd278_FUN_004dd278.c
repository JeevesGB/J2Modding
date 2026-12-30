// FUN_004dd278 at 004dd278

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 __fastcall FUN_004dd278(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x28) = 1;
    FUN_004dd20e();
  }
  return 0;
}

