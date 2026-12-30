// FUN_0095be94 at 0095be94

int __thiscall FUN_0095be94(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_44;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int local_8;
  
  if ((*(byte *)(param_1 + 2) & 2) == 0) {
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 == 0x24) {
      iVar3 = FUN_0093a0ae(*(undefined1 *)(*(int *)(param_2 + 0x10) + 0xc));
      if (iVar3 != 0) {
        *(undefined4 *)(param_2 + 8) = 1;
        return 0;
      }
    }
    else if (iVar3 == 2000) {
      *(undefined4 *)(param_2 + 8) = 1;
      **(undefined4 **)(param_2 + 0x10) = 0;
    }
    else if (iVar3 == 0x7d1) {
      *(undefined4 *)(param_2 + 8) = 1;
    }
  }
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x7e2) {
    if (uVar1 == 0x7e1) {
      piVar2 = *(int **)(param_2 + 0x10);
      if (*piVar2 != 0) {
        return -0x7fcfffdf;
      }
      iVar3 = FUN_00956497();
      if (iVar3 != 0) {
        uVar6 = 1;
        iVar5 = piVar2[1];
        uVar4 = FUN_0093eb98(*param_1);
        uVar4 = FUN_00938829(uVar4);
        FUN_0088f1c2(uVar4,iVar5,uVar6);
        if ((local_38 != -1) && (iVar3 = FUN_009424db(iVar3,local_1c), iVar3 < 0)) {
          return iVar3;
        }
        *(int *)(param_2 + 8) = local_14;
        piVar2[4] = local_28;
        piVar2[5] = local_24;
        piVar2[6] = local_20;
        piVar2[3] = local_2c;
        return 0;
      }
      return -0x7fcffff5;
    }
    if (uVar1 != 0x25) {
      if (uVar1 == 0x30) {
        iVar3 = FUN_0096c2a5(param_2);
        return iVar3;
      }
      if (uVar1 == 0x7d6) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_0095bc3a(*(undefined4 *)(param_2 + 0x10));
        return 0;
      }
      if (uVar1 != 0x7df) {
        return 0;
      }
      piVar2 = *(int **)(param_2 + 0x10);
      if (*piVar2 == 0) {
        iVar3 = FUN_00956497();
        if (iVar3 == 0) {
          return -0x7fcffff5;
        }
        uVar6 = 1;
        iVar5 = piVar2[1];
        uVar4 = FUN_0093eb98(*param_1);
        uVar4 = FUN_00938829(uVar4);
        FUN_009c310d(uVar4,iVar5,uVar6);
        if ((local_44 != -1) && (iVar3 = FUN_009424db(iVar3,local_1c), iVar3 < 0)) {
          return iVar3;
        }
        *(int *)(param_2 + 8) = local_14;
        piVar2[3] = local_38;
        piVar2[4] = local_34;
        piVar2[8] = local_24;
        piVar2[9] = local_20;
        return 0;
      }
      return -0x7fcfffdf;
    }
    iVar3 = FUN_00956497();
    if (iVar3 == 0) {
      return 0;
    }
    iVar5 = FUN_00938516(*(undefined4 *)(param_2 + 0x10),0);
    if ((iVar5 != 3) && (iVar5 != 4)) {
      return 0;
    }
    FUN_009424db(iVar3,param_2);
  }
  else {
    if (uVar1 == 0x7e6) {
      iVar3 = FUN_0093eb31(*(undefined4 *)(*(int *)(param_2 + 0x10) + 4),DAT_00ab6144);
      if (iVar3 != *param_1) {
        return 0;
      }
      iVar3 = FUN_00956497();
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_009424db(iVar3,param_2);
      if (-1 < iVar3) {
        return 0;
      }
      return iVar3;
    }
    if (uVar1 != 0x800) {
      if (uVar1 != 0x802) {
        return 0;
      }
      iVar3 = FUN_0096c321(param_2);
      return iVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if ((*piVar2 != 0) && (*piVar2 != 1)) {
      return 0;
    }
    local_8 = FUN_00956497();
    if (local_8 != 0) {
      FUN_00937b0e(*piVar2,local_8);
      FUN_009424db(local_8,local_30);
      *piVar2 = local_18;
      piVar2[1] = local_14;
      piVar2[2] = iStack_10;
      piVar2[3] = iStack_c;
    }
  }
  *(undefined4 *)(param_2 + 8) = 1;
  return 0;
}

