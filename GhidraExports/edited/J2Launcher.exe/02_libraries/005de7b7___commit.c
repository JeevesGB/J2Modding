// __commit at 005de7b7

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  intptr_t iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  if (DAT_00ad40a0 <= (uint)_FileHandle) {
LAB_005de85f:
    puVar3 = (undefined4 *)FUN_005dcc34();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (_FileHandle & 0x1fU) * 0x24;
  if (((&PTR_DAT_00ad40c0)[_FileHandle >> 5][iVar4 + 4] & 1) == 0) goto LAB_005de85f;
  __lock_fhandle(_FileHandle);
  if (((&PTR_DAT_00ad40c0)[_FileHandle >> 5][iVar4 + 4] & 1) != 0) {
    iVar1 = __get_osfhandle(_FileHandle);
    iVar4 = (*DAT_00cc759a)(iVar1);
    if (iVar4 == 0) {
      local_20 = (*DAT_00cc7492)();
    }
    else {
      local_20 = 0;
    }
    if (local_20 == 0) goto LAB_005de846;
    piVar2 = (int *)FUN_005dcc3d();
    *piVar2 = local_20;
  }
  puVar3 = (undefined4 *)FUN_005dcc34();
  *puVar3 = 9;
  local_20 = -1;
LAB_005de846:
  FUN_005de857();
  return local_20;
}

