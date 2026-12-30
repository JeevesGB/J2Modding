// FUN_00785273 at 00785273

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00785273(code *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char local_8c [80];
  uint local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined *local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  undefined *local_18;
  undefined *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_4 < 0) {
    param_4 = 0;
  }
  local_8 = param_4;
  iVar2 = FUN_00785244(param_1,param_2,param_4);
  if (iVar2 == 0) {
    return -1;
  }
  uVar3 = param_5 & 0xf0000;
  if (uVar3 == 0x10000) {
    local_14 = &DAT_00c7ff88;
    local_c = 1;
    local_18 = &DAT_00c87ad0;
    local_10 = 1;
  }
  else {
    if (uVar3 == 0x20000) {
      local_14 = &DAT_00c84e3c;
    }
    else {
      if (uVar3 != 0x30000) {
        if (uVar3 != 0x40000) {
          return -1;
        }
        local_14 = &DAT_00c66cb8;
        local_c = 1;
        local_18 = &DAT_00c87ad8;
        local_10 = 3;
        goto LAB_0078533a;
      }
      local_14 = &DAT_00c87ad4;
    }
    local_c = 2;
    local_18 = &DAT_00c87ad8;
    local_10 = 3;
  }
  param_4 = 0;
LAB_0078533a:
  if ((param_5 & 0x800000) == 0) {
    local_2c = &DAT_00c6cb90;
    local_28 = 1;
  }
  else {
    local_2c = &DAT_00c87acc;
    local_28 = 3;
  }
  local_3c = param_5 & 0x600000;
  local_38 = FUN_0077f544(param_3);
  local_1c = 0;
  if (0 < local_38) {
    local_24 = param_5 & 0x100000;
    iVar2 = -1;
    local_20 = local_38;
    do {
      local_20 = local_20 + -1;
      iVar9 = local_1c;
      if (local_24 != 0) {
        iVar9 = local_20;
      }
      iVar4 = FUN_0077f5a6(param_3,iVar9);
      iVar9 = local_10;
      if (iVar2 != -1) {
        if (iVar2 == *(int *)(iVar4 + 8)) {
          iVar2 = (*param_1)(param_2,local_18,local_10);
          if (iVar2 == 0) {
            return -1;
          }
          local_8 = local_8 + iVar9;
        }
        else {
          iVar2 = (*param_1)(param_2,local_14,local_c);
          if (iVar2 == 0) {
            return -1;
          }
          iVar2 = FUN_00785244(param_1,param_2,param_4);
          if (iVar2 == 0) {
            return -1;
          }
          local_8 = local_8 + local_c + param_4;
        }
      }
      local_30 = *(int *)(iVar4 + 8);
      uVar5 = FUN_00774122(iVar4);
      local_34 = FUN_00778cc3(iVar4);
      iVar2 = FUN_0076c1d1(uVar5);
      if (local_3c != 0x600000) {
        if ((local_3c == 0x400000) || (iVar2 == 0)) {
          FUN_0076c23d(local_8c,0x50,uVar5,1);
          pcVar6 = local_8c;
LAB_0078548b:
          iVar9 = 0;
        }
        else if (local_3c == 0) {
          iVar9 = 10;
          pcVar6 = (char *)FUN_0076bfd8(iVar2);
        }
        else {
          if (local_3c != 0x200000) {
            pcVar6 = &DAT_00c600fd;
            goto LAB_0078548b;
          }
          iVar9 = 0x19;
          pcVar6 = (char *)FUN_0076c062(iVar2);
        }
        pcVar7 = pcVar6;
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        iVar8 = (int)pcVar7 - (int)(pcVar6 + 1);
        iVar4 = (*param_1)(param_2,pcVar6,iVar8);
        if (iVar4 == 0) {
          return -1;
        }
        if ((iVar8 < iVar9) && ((param_5 & 0x2000000) != 0)) {
          iVar4 = FUN_00785244(param_1,param_2,iVar9 - iVar8);
          if (iVar4 == 0) {
            return -1;
          }
          local_8 = local_8 + (iVar9 - iVar8);
        }
        iVar9 = local_28;
        iVar4 = (*param_1)(param_2,local_2c,local_28);
        if (iVar4 == 0) {
          return -1;
        }
        local_8 = local_8 + iVar8 + iVar9;
      }
      if ((iVar2 == 0) && ((param_5 & 0x1000000) != 0)) {
        uVar3 = 0x80;
      }
      else {
        uVar3 = 0;
      }
      iVar2 = FUN_007850e9(param_1,param_2,uVar3 | param_5);
      if (iVar2 < 0) {
        return -1;
      }
      local_8 = local_8 + iVar2;
      local_1c = local_1c + 1;
      iVar2 = local_30;
    } while (local_1c < local_38);
  }
  return local_8;
}

