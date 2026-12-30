// FUN_00784cb0 at 00784cb0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00784cb0(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  piVar2 = param_2;
  iVar4 = 0;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    local_8 = 0;
  }
  else if (*param_2 == 0) {
    iVar4 = FUN_00761deb(param_1,&DAT_00c7d984,1);
    if (iVar4 == 1) {
      local_8 = 1;
    }
    else {
LAB_00784d65:
      local_8 = -1;
    }
  }
  else if (0 < *param_2) {
    do {
      if ((iVar4 != 0) && (iVar4 % 0x23 == 0)) {
        iVar3 = FUN_00761deb(param_1,&DAT_00c87200,2);
        if (iVar3 != 2) goto LAB_00784d65;
        local_8 = local_8 + 2;
      }
      pbVar1 = (byte *)(piVar2[2] + iVar4);
      param_2 = (int *)CONCAT13(PTR_s_0123456789ABCDEF_00b2a4e8[*pbVar1 & 0xf],
                                CONCAT12(PTR_s_0123456789ABCDEF_00b2a4e8[*pbVar1 >> 4],param_2._0_2_
                                        ));
      iVar3 = FUN_00761deb(param_1,(int)&param_2 + 2,2);
      if (iVar3 != 2) goto LAB_00784d65;
      local_8 = local_8 + 2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar2);
  }
  return local_8;
}

