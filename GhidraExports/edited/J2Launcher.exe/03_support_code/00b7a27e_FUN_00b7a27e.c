// FUN_00b7a27e at 00b7a27e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int FUN_00b7a27e(uint param_1)

{
  HANDLE hNamedPipe;
  LPWCH pWVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  LPOVERLAPPED unaff_EDI;
  int local_20;
  
  if (DAT_0045bd24 <= param_1) {
LAB_00b7a326:
    puVar3 = (undefined4 *)FUN_00b799a4();
    *puVar3 = 9;
    return -1;
  }
  iVar4 = (param_1 & 0x1f) * 0x24;
  if ((*(byte *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 + iVar4) & 1) == 0)
  goto LAB_00b7a326;
  __lock_fhandle(param_1);
  if ((*(byte *)(*(int *)(&DAT_0045bd40 + ((int)param_1 >> 5) * 4) + 4 + iVar4) & 1) != 0) {
    hNamedPipe = (HANDLE)__get_osfhandle(param_1);
    pWVar1 = GetEnvironmentStringsW();
    if (pWVar1 == (LPWCH)0x0) {
      local_20 = ConnectNamedPipe(hNamedPipe,unaff_EDI);
    }
    else {
      local_20 = 0;
    }
    if (local_20 == 0) goto LAB_00b7a30d;
    piVar2 = (int *)FUN_00b799ad();
    *piVar2 = local_20;
  }
  puVar3 = (undefined4 *)FUN_00b799a4();
  *puVar3 = 9;
  local_20 = -1;
LAB_00b7a30d:
  FUN_00b7a31e();
  return local_20;
}

