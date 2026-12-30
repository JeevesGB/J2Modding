// FUN_005db69c at 005db69c

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_005db69c(int param_1)

{
  int iVar1;
  int local_20;
  
  if (DAT_00ad41e0 == 3) {
    __lock(4);
    iVar1 = ___sbh_find_block(param_1);
    if (iVar1 != 0) {
      local_20 = *(int *)(param_1 + -4) + -9;
    }
    FUN_005db709();
    if (iVar1 != 0) {
      return local_20;
    }
  }
  iVar1 = (*DAT_00cc7542)(PTR_DAT_00ad41dc,0,param_1);
  return iVar1;
}

