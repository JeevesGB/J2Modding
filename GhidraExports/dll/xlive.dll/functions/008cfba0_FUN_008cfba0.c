// FUN_008cfba0 at 008cfba0

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

bool FUN_008cfba0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_50 [48];
  DWORD local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  puVar1 = param_3;
  local_8 = &DAT_00a1f738;
  uStack_c = 0x8cfbac;
  *param_3 = 0;
  iVar2 = FUN_008cfaad(param_1,local_50);
  if (iVar2 == 0) {
    SetLastError(0x57);
    bVar3 = false;
  }
  else {
    local_20 = 0x57;
    local_8 = (undefined *)0x0;
    iVar2 = FUN_008cfadf(local_50,param_2,&param_3);
    if (iVar2 != 0) {
      *puVar1 = param_3;
      local_20 = 0;
    }
    local_8 = (undefined *)0xfffffffe;
    SetLastError(local_20);
    bVar3 = local_20 == 0;
  }
  return bVar3;
}

