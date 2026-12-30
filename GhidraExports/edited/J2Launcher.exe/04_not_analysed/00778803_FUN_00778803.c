// FUN_00778803 at 00778803

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00778803(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_40 [14];
  int *local_8;
  
  local_8 = local_40;
  if (-1 < param_1) {
    local_40[0] = param_1;
    puVar1 = (undefined4 *)FUN_0076c1b3(&local_8,&PTR_DAT_00b29480,0x25,4,&LAB_007787f2);
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
    if (DAT_00a2fc88 != 0) {
      iVar2 = FUN_0076601a(DAT_00a2fc88,local_40);
      if (iVar2 != -1) {
        uVar3 = FUN_00765e8b(DAT_00a2fc88,iVar2);
        return uVar3;
      }
    }
  }
  return 0;
}

