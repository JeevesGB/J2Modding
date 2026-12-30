// FUN_007616fd at 007616fd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007616fd(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  local_8 = 0x761708;
  iVar2 = FUN_0076601a(param_1,param_2);
  if (iVar2 != -1) {
    if (*piVar1 != 1) {
      iVar2 = FUN_00765e8b(param_1,iVar2);
      return iVar2;
    }
    local_8 = iVar2;
    iVar3 = FUN_00765e7c(param_1);
    iVar4 = iVar2 - iVar3;
    bVar5 = SBORROW4(iVar2,iVar3);
    while (bVar5 != iVar4 < 0) {
      iVar2 = FUN_00765e8b(param_1,local_8);
      local_c = iVar2;
      iVar4 = FUN_007614b2(&local_c,&param_2);
      if (iVar4 != 0) {
        return 0;
      }
      if (*piVar1 != 1) {
        return iVar2;
      }
      iVar4 = FUN_00763a49(*(undefined4 *)(iVar2 + 4),piVar1[1]);
      if (iVar4 == 0) {
        return iVar2;
      }
      local_8 = local_8 + 1;
      iVar2 = FUN_00765e7c(param_1);
      iVar4 = local_8 - iVar2;
      bVar5 = SBORROW4(local_8,iVar2);
    }
  }
  return 0;
}

