// FUN_00b17e3a at 00b17e3a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b17e3a(uint param_1)

{
  intptr_t iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  if (DAT_0040d6f0 <= param_1) {
LAB_00b17ee2:
    puVar3 = (undefined4 *)FUN_00b15400();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_0040d700)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_00b17ee2;
  __lock_fhandle(param_1);
  if ((*(byte *)((&DAT_0040d700)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    iVar1 = __get_osfhandle(param_1);
    iVar4 = (*(code *)0x83000000)(iVar1);
    if (iVar4 == 0) {
      local_20 = (*_caseD_1)();
    }
    else {
      local_20 = 0;
    }
    if (local_20 == 0) goto LAB_00b17ec9;
    piVar2 = (int *)FUN_00b15409();
    *piVar2 = local_20;
  }
  puVar3 = (undefined4 *)FUN_00b15400();
  *puVar3 = 9;
  local_20 = -1;
LAB_00b17ec9:
  FUN_00b17eda();
  return local_20;
}

