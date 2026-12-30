// FUN_00afd8d7 at 00afd8d7

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_00afd8d7(uint param_1)

{
  intptr_t iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  if (DAT_004241b0 <= param_1) {
LAB_00afd97f:
    puVar3 = (undefined4 *)FUN_00af9e18();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)((&DAT_004241c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_00afd97f;
  __lock_fhandle(param_1);
  if ((*(byte *)((&DAT_004241c0)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0) {
    iVar1 = __get_osfhandle(param_1);
    iVar4 = (*(code *)&LAB_00582efa_3)(iVar1);
    if (iVar4 == 0) {
      local_20 = thunk_FUN_006d4cd5();
    }
    else {
      local_20 = 0;
    }
    if (local_20 == 0) goto LAB_00afd966;
    piVar2 = (int *)FUN_00af9e21();
    *piVar2 = local_20;
  }
  puVar3 = (undefined4 *)FUN_00af9e18();
  *puVar3 = 9;
  local_20 = -1;
LAB_00afd966:
  FUN_00afd977();
  return local_20;
}

