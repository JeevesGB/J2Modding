// FUN_00767bc2 at 00767bc2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00767bc2(int *param_1,undefined4 *param_2,char *param_3,int param_4,uint param_5)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int local_10;
  code *local_c;
  int local_8;
  
  pcVar3 = param_3;
  cVar2 = *param_3;
  iVar4 = *(int *)(param_3 + 0x10);
  local_8 = 0;
  local_10 = 1;
  local_c = (code *)0x0;
  if ((cVar2 != '\0') && (*param_1 == 0)) {
    return 0;
  }
  if ((iVar4 != 0) && (*(code **)(iVar4 + 0x10) != (code *)0x0)) {
    local_c = *(code **)(iVar4 + 0x10);
  }
  if (cVar2 == '\0') {
    if (*(int *)(param_3 + 8) != 0) {
      uVar6 = FUN_0076772a(param_1,param_2,param_4,param_5);
      return uVar6;
    }
LAB_00767c5f:
    uVar6 = FUN_00767afd(param_1,param_4,param_5);
    return uVar6;
  }
  if (cVar2 != '\x01') {
    if (cVar2 == '\x02') {
      if ((local_c != (code *)0x0) && (iVar4 = (*local_c)(6,param_1,param_3), iVar4 == 0)) {
        return 0;
      }
      iVar4 = FUN_0077115a(param_1,param_3);
      if ((-1 < iVar4) && (iVar4 < *(int *)(param_3 + 0xc))) {
        uVar6 = FUN_00771307(param_1,*(int *)(param_3 + 8) + iVar4 * 0x14);
        uVar6 = FUN_0076772a(uVar6,param_2,0xffffffff,param_5);
        return uVar6;
      }
      if (local_c == (code *)0x0) {
        return 0;
      }
      (*local_c)(7,param_1,param_3);
      return 0;
    }
    if (cVar2 == '\x03') {
      if (param_2 == (undefined4 *)0x0) {
        pbVar8 = (byte *)0x0;
      }
      else {
        pbVar8 = (byte *)*param_2;
      }
      uVar6 = (**(code **)(iVar4 + 0xc))(*param_1,param_2);
      if (param_2 != (undefined4 *)0x0) {
        if (param_4 != -1) {
          *pbVar8 = *pbVar8 & 0x20 | (byte)param_5 | (byte)param_4;
          return uVar6;
        }
        return uVar6;
      }
      return uVar6;
    }
    if (cVar2 == '\x04') {
      uVar6 = (**(code **)(iVar4 + 0x14))(param_1,param_2,param_3,param_4,param_5);
      return uVar6;
    }
    if (cVar2 == '\x05') {
      param_4 = -1;
      goto LAB_00767c5f;
    }
    if (cVar2 != '\x06') {
      return 0;
    }
    if ((param_5 & 0x800) != 0) {
      local_10 = 2;
    }
  }
  iVar4 = FUN_007712b2(&local_8,param_2,param_1,param_3);
  if (-1 < iVar4) {
    if (0 < iVar4) {
      return local_8;
    }
    local_8 = 0;
    if (param_4 == -1) {
      param_5 = param_5 & 0xffffff3f;
      param_4 = 0x10;
    }
    if ((local_c == (code *)0x0) || (iVar4 = (*local_c)(6,param_1,param_3), iVar4 != 0)) {
      iVar4 = 0;
      piVar1 = (int *)(param_3 + 0xc);
      param_3 = (char *)*(int *)(param_3 + 8);
      if (0 < *piVar1) {
        do {
          iVar5 = FUN_00771320(param_1,param_3,1);
          if (iVar5 == 0) {
            return 0;
          }
          uVar6 = FUN_00771307(param_1,iVar5);
          iVar5 = FUN_0076772a(uVar6,0,0xffffffff,param_5);
          local_8 = local_8 + iVar5;
          param_3 = (char *)((int)param_3 + 0x14);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(pcVar3 + 0xc));
      }
      uVar6 = FUN_0076cfc2(local_10,local_8,param_4);
      if (param_2 == (undefined4 *)0x0) {
        return uVar6;
      }
      FUN_0076d253(param_2,local_10,local_8,param_4,param_5);
      param_3 = *(char **)(pcVar3 + 8);
      iVar4 = 0;
      if (0 < *(int *)(pcVar3 + 0xc)) {
        do {
          iVar5 = FUN_00771320(param_1,param_3,1);
          if (iVar5 == 0) {
            return 0;
          }
          uVar7 = FUN_00771307(param_1,iVar5);
          FUN_0076772a(uVar7,param_2,0xffffffff,param_5);
          param_3 = (char *)((int)param_3 + 0x14);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(pcVar3 + 0xc));
      }
      if (local_10 == 2) {
        FUN_0076cfae(param_2);
      }
      if (local_c == (code *)0x0) {
        return uVar6;
      }
      iVar4 = (*local_c)(7,param_1,pcVar3);
      if (iVar4 != 0) {
        return uVar6;
      }
    }
  }
  return 0;
}

