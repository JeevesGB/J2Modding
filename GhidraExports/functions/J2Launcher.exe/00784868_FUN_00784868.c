// FUN_00784868 at 00784868

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00784868(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  piVar1 = param_2;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((*(byte *)((int)param_2 + 5) & 1) != 0) {
    iVar2 = FUN_00761deb(param_1,&DAT_00c85484,1);
    if (iVar2 != 1) {
      return -1;
    }
    local_8 = 1;
  }
  if (*piVar1 == 0) {
    iVar2 = FUN_00761deb(param_1,&DAT_00c87204,2);
    if (iVar2 != 2) {
      return -1;
    }
    return local_8 + 2;
  }
  iVar2 = 0;
  if (*piVar1 < 1) {
    return local_8;
  }
  while( true ) {
    if ((iVar2 != 0) && (iVar2 % 0x23 == 0)) {
      iVar3 = FUN_00761deb(param_1,&DAT_00c87200,2);
      if (iVar3 != 2) {
        return -1;
      }
      local_8 = local_8 + 2;
    }
    param_2 = (int *)CONCAT13(PTR_s_0123456789ABCDEF_00b2a4b4[*(byte *)(piVar1[2] + iVar2) & 0xf],
                              CONCAT12(PTR_s_0123456789ABCDEF_00b2a4b4
                                       [*(byte *)(piVar1[2] + iVar2) >> 4],param_2._0_2_));
    iVar3 = FUN_00761deb(param_1,(int)&param_2 + 2,2);
    if (iVar3 != 2) break;
    local_8 = local_8 + 2;
    iVar2 = iVar2 + 1;
    if (*piVar1 <= iVar2) {
      return local_8;
    }
  }
  return -1;
}

