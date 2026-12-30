// FUN_00af8945 at 00af8945

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00af898c) */
/* WARNING: Removing unreachable block (ram,0x00af89a0) */
/* WARNING: Removing unreachable block (ram,0x00af89c5) */

int FUN_00af8945(uint param_1,uint param_2)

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
        iVar1 = FUN_006d4d34(0xd5df39d3,8,param_1);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = __callnewh(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}

