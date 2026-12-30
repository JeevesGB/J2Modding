// FUN_00bfd111 at 00bfd111

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00bfd158) */
/* WARNING: Removing unreachable block (ram,0x00bfd16c) */
/* WARNING: Removing unreachable block (ram,0x00bfd191) */

int FUN_00bfd111(uint param_1,uint param_2)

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
        iVar1 = (*(code *)&LAB_004083b9_2)(0x17f8fa4a,8,param_1);
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = __callnewh(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}

