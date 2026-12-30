// FUN_00c01995 at 00c01995

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_00c01995(uint param_1)

{
  intptr_t iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  if (0x9fe79235 < param_1) {
LAB_00c01a3d:
    puVar3 = (undefined4 *)FUN_00c014ef();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + 4 + iVar4) & 1) == 0)
  goto LAB_00c01a3d;
  __lock_fhandle(param_1);
  if ((*(byte *)(*(int *)(&DAT_00421f40 + ((int)param_1 >> 5) * 4) + 4 + iVar4) & 1) != 0) {
    iVar1 = __get_osfhandle(param_1);
    iVar4 = FUN_0040a6eb(iVar1);
    if (iVar4 == 0) {
      local_20 = FUN_0048a82d();
    }
    else {
      local_20 = 0;
    }
    if (local_20 == 0) goto LAB_00c01a24;
    piVar2 = (int *)FUN_00c014f8();
    *piVar2 = local_20;
  }
  puVar3 = (undefined4 *)FUN_00c014ef();
  *puVar3 = 9;
  local_20 = -1;
LAB_00c01a24:
  FUN_00c01a35();
  return local_20;
}

