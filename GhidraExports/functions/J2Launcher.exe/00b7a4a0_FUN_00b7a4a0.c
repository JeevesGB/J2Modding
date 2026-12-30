// FUN_00b7a4a0 at 00b7a4a0

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_00b7a4a0(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  
  if (param_1 < DAT_0045bd24) {
    iVar2 = (param_1 & 0x1f) * 0x24;
    if ((*(byte *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 + iVar2) & 1) != 0) {
      __lock_fhandle(param_1);
      if ((*(byte *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_00b799a4();
        *puVar1 = 9;
        local_20 = 0xffffffff;
      }
      else {
        local_20 = FUN_00b7a41d(param_1);
      }
      FUN_00b7a517();
      return local_20;
    }
  }
  puVar1 = (undefined4 *)FUN_00b799a4();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_00b799ad();
  *puVar1 = 0;
  return 0xffffffff;
}

