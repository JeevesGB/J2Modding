// FUN_00b17cc8 at 00b17cc8

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00b17d0f) */
/* WARNING: Removing unreachable block (ram,0x00b17d23) */
/* WARNING: Removing unreachable block (ram,0x00b17d48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b17cc8(uint param_1,uint param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    param_1 = param_1 * param_2;
    if (param_1 == 0) {
      param_1 = 1;
    }
    do {
      iVar1 = 0;
      if (param_1 < 0xffffffe1) {
        iVar1 = (*switchD_00409f94::caseD_0)(&DAT_00d2b53e,8,param_1);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = __callnewh(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}

