// FUN_0076772a at 0076772a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076772a(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *unaff_ESI;
  uint uVar5;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_4;
  local_28 = *unaff_ESI;
  if ((local_28 & 0x18) == 0) {
    uVar5 = param_4;
    if (param_3 != 0xffffffff) goto LAB_00767755;
    local_c = 0xffffffff;
    uVar5 = 0;
  }
  else {
    if (param_3 != 0xffffffff) {
      return 0xffffffff;
    }
    param_3 = unaff_ESI[1];
    uVar5 = local_28;
LAB_00767755:
    uVar5 = uVar5 & 0xc0;
    local_c = param_3;
  }
  param_4 = param_4 & 0xffffff3f;
  if (((local_28 & 0x800) == 0) || (local_8 = 2, (uVar1 & 0x800) == 0)) {
    local_8 = 1;
  }
  if ((local_28 & 6) == 0) {
    if ((local_28 & 0x10) == 0) {
      uVar3 = (*(code *)unaff_ESI[4])(local_c,uVar5 | param_4);
      uVar3 = FUN_00767bc2(param_1,param_2,uVar3);
      return uVar3;
    }
    uVar3 = (*(code *)unaff_ESI[4])(0xffffffff,param_4);
    iVar4 = FUN_00767bc2(param_1,0,uVar3);
    if (iVar4 != 0) {
      local_14 = FUN_0076cfc2(local_8,iVar4,local_c);
      if (param_2 == 0) {
        return local_14;
      }
      FUN_0076d253(param_2,local_8,iVar4,local_c,uVar5);
      uVar3 = (*(code *)unaff_ESI[4])(0xffffffff,param_4);
      FUN_00767bc2(param_1,param_2,uVar3);
      if (local_8 != 2) {
        return local_14;
      }
      goto LAB_00767945;
    }
  }
  else {
    local_20 = *param_1;
    iVar4 = 0;
    if (local_20 != 0) {
      if ((local_28 & 2) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = 1;
        if ((local_28 & 4) != 0) {
          local_18 = 2;
        }
      }
      if ((local_c == 0xffffffff) || ((local_28 & 0x10) != 0)) {
        local_24 = 0;
        local_1c = (local_18 != 0) + 0x10;
      }
      else {
        local_1c = local_c;
        local_24 = uVar5;
      }
      local_10 = 0;
      iVar2 = FUN_00765e7c(local_20);
      if (0 < iVar2) {
        do {
          local_2c = FUN_00765e8b(local_20,iVar4);
          uVar3 = (*(code *)unaff_ESI[4])(0xffffffff,param_4);
          iVar2 = FUN_00767bc2(&local_2c,0,uVar3);
          local_10 = local_10 + iVar2;
          iVar4 = iVar4 + 1;
          iVar2 = FUN_00765e7c(local_20);
        } while (iVar4 < iVar2);
      }
      uVar3 = FUN_0076cfc2(local_8,local_10,local_1c);
      local_28 = local_28 & 0x10;
      local_14 = uVar3;
      if (local_28 != 0) {
        local_14 = FUN_0076cfc2(local_8,uVar3,local_c);
      }
      if (param_2 == 0) {
        return local_14;
      }
      if (local_28 != 0) {
        FUN_0076d253(param_2,local_8,uVar3,local_c,uVar5);
      }
      FUN_0076d253(param_2,local_8,local_10,local_1c,local_24);
      uVar3 = (*(code *)unaff_ESI[4])(local_18,param_4);
      FUN_00767e57(local_20,param_2,local_10,uVar3);
      if (local_8 != 2) {
        return local_14;
      }
      FUN_0076cfae(param_2);
      if (local_28 == 0) {
        return local_14;
      }
LAB_00767945:
      FUN_0076cfae(param_2);
      return local_14;
    }
  }
  return 0;
}

