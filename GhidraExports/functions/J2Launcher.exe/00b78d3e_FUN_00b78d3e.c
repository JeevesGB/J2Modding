// FUN_00b78d3e at 00b78d3e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    __lseek
    __write
   
   Library: Visual Studio 2003 Release */

undefined4 FUN_00b78d3e(uint param_1,undefined4 param_2,undefined4 param_3)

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
        puVar1 = (undefined4 *)FUN_00b799ad();
        *puVar1 = 0;
        local_20 = 0xffffffff;
      }
      else {
        local_20 = FUN_00b78b82(param_1,param_2,param_3);
      }
      FUN_00b78dc5();
      return local_20;
    }
  }
  puVar1 = (undefined4 *)FUN_00b799a4();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_00b799ad();
  *puVar1 = 0;
  return 0xffffffff;
}

