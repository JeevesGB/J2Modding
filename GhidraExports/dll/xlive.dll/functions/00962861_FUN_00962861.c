// FUN_00962861 at 00962861

int __thiscall FUN_00962861(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_1c;
  int iStack_18;
  undefined4 local_14;
  int iStack_10;
  int *local_c;
  uint local_8;
  
  iVar7 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x11) {
    if (uVar1 == 0x10) {
      puVar3 = *(undefined4 **)(param_2 + 0x10);
      FUN_00959ae5(*puVar3,puVar3[1],puVar3[2],puVar3[3]);
      goto LAB_009629f2;
    }
    if (uVar1 == 0) {
      if ((param_1[8] != 0) && (param_1[9] != 0)) {
        return 0;
      }
      FUN_00920170(**(undefined4 **)(param_2 + 0x10),param_1 + 8,param_1 + 9);
      return 0;
    }
    if (uVar1 == 9) {
      FUN_00962794();
      FUN_0093e61e(*param_1,&param_2);
      if (param_2 == 0) {
        return 0;
      }
      iVar5 = FUN_009424db(param_2,iVar7);
      *(undefined4 *)(iVar7 + 8) = 1;
      if (iVar5 < 0) {
        return iVar5;
      }
      iVar7 = FUN_00959951();
      if (iVar7 < 0) {
        return iVar7;
      }
      iVar7 = FUN_0093861b();
      if (iVar7 != *param_1) {
        return 0;
      }
      iVar7 = param_1[1];
      if (iVar7 == 0) {
        return 0;
      }
LAB_00962a74:
      FUN_00938644(iVar7);
      return 0;
    }
    if (uVar1 == 10) goto LAB_00962c64;
    if (uVar1 == 0xb) {
      if (param_1[0xc] == 0) {
        return 0;
      }
      **(undefined4 **)(param_2 + 0x10) = 0;
      *(undefined4 *)(param_2 + 8) = 1;
      param_1[0xc] = 0;
      return 0;
    }
    if (uVar1 == 0xc) {
      iVar5 = param_1[1];
      if (iVar5 == 0) {
        return 0;
      }
LAB_009629ed:
      FUN_00938644(iVar5);
    }
    else {
      if (uVar1 != 0xe) {
        return 0;
      }
      piVar2 = *(int **)(param_2 + 0x10);
      if (*piVar2 == 1) {
        iVar5 = piVar2[1];
        if (iVar5 == param_1[2]) {
          FUN_00962643(2);
          iVar5 = param_1[1];
          goto LAB_009629ed;
        }
        if ((iVar5 == param_1[1]) && (param_1[4] == 0)) {
          FUN_00962643(2);
          goto LAB_009629f2;
        }
        iVar5 = FUN_0093eb31(iVar5,DAT_00ab6144);
        if (iVar5 != 0) {
          FUN_00962643(1);
          FUN_00938644(param_1[1]);
          *(undefined4 *)(iVar7 + 8) = 1;
          return 0;
        }
      }
      if ((*piVar2 != 4) || (iVar5 = param_1[3], piVar2[1] != iVar5)) {
        if (*piVar2 != 3) {
          return 0;
        }
        piVar2 = *(int **)(*(int *)(iVar7 + 0x10) + 0xc);
        iVar7 = FUN_0093915f(*param_1,*piVar2);
        if (iVar7 != 0) {
          return 0;
        }
        iVar7 = *piVar2;
        if (iVar7 == param_1[3]) {
          return 0;
        }
        iVar7 = FUN_0093915f(param_1[3],iVar7);
        if (iVar7 != 0) {
          return 0;
        }
        iVar7 = FUN_0093ad3d(*param_1);
        if (iVar7 != 0) {
          iVar7 = FUN_0093eb98(iVar7);
          iVar5 = FUN_0093eb98(param_1[3]);
          if (iVar7 == iVar5) {
            param_1[0xc] = 1;
          }
        }
LAB_009629d5:
        FUN_00962643(1);
        return 0;
      }
      if (param_1[0xd] == 0) {
        puVar3 = (undefined4 *)piVar2[3];
        uVar6 = FUN_009cc5e7(iVar5,*puVar3);
        FUN_00883e75(param_1[1],uVar6);
        param_2 = 0;
        FUN_0088f89f(param_1[3],*puVar3,&param_2);
        FUN_00953219(param_1[1],param_2);
      }
      else {
        param_1[0xd] = 0;
        FUN_008af695(iVar5,param_1[0xb]);
      }
    }
    goto LAB_009629f2;
  }
  if (uVar1 == 0x21) {
    puVar3 = *(undefined4 **)(param_2 + 0x10);
    param_2 = 0;
    FUN_00938ce7(*puVar3,&param_2);
    iVar5 = FUN_0093eb98(*param_1);
    if (param_2 != iVar5) {
      return 0;
    }
    iVar5 = FUN_0093eb98(*puVar3);
    if (((iVar5 != param_1[1]) && (iVar5 = FUN_0093eb98(*puVar3), iVar5 != param_1[2])) &&
       (iVar5 = FUN_0093eb98(*puVar3), iVar5 != param_1[3])) {
      return 0;
    }
    *(undefined4 *)(iVar7 + 8) = 1;
    puVar3[1] = 1;
    return 0;
  }
  if (uVar1 == 0x24) {
    local_c = *(int **)(param_2 + 0x10);
    local_1c = *local_c;
    iStack_18 = local_c[1];
    local_8 = local_c[2] & 8;
    iStack_10 = local_c[3];
    local_14 = 0;
    iVar7 = FUN_00938516(&local_1c,0);
    if ((local_8 != 0) && ((iVar7 == 4 || (iVar7 == 3)))) {
      FUN_00962643(2);
      FUN_00938644(param_1[1]);
      *(undefined4 *)(param_2 + 8) = 1;
      return 0;
    }
    iVar7 = FUN_0095316b(param_1[3]);
    if (iVar7 == 0) {
      return 0;
    }
    if ((*local_c != 0x1b) && (*local_c != 0x5801)) {
      return 0;
    }
    FUN_00962643(1);
    FUN_00938644(param_1[1]);
    FUN_008af695(param_1[3],param_1[0xb]);
    *(undefined4 *)(param_2 + 8) = 1;
    return 0;
  }
  if (uVar1 == 0x28) {
    if (**(int **)(param_2 + 0x10) == 0) {
      return 0;
    }
LAB_00962c64:
    FUN_00962794();
    return 0;
  }
  if (uVar1 == 0x34) {
    if (param_1[3] == 0) {
      return 0;
    }
    iVar5 = FUN_0095316b(param_1[3]);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = FUN_0093eb98(param_1[3]);
    FUN_009424db(uVar6,iVar7);
    return 0;
  }
  if (uVar1 != 0x7e6) {
    return 0;
  }
  piVar2 = *(int **)(param_2 + 0x10);
  iVar5 = piVar2[1];
  if (iVar5 == 0) {
    return 0;
  }
  iVar4 = *piVar2;
  if ((iVar4 == 1) || (iVar4 == 0)) {
    if (((iVar5 != param_1[1]) && (iVar5 != param_1[2])) ||
       (iVar5 = FUN_0095316b(param_1[3]), iVar5 == 0)) {
      if (piVar2[1] != param_1[3]) {
        return 0;
      }
      FUN_00962643(1);
      iVar7 = *param_1;
      goto LAB_00962a74;
    }
LAB_00962c02:
    iVar5 = param_1[3];
  }
  else {
    if (iVar4 == 3) {
      if (iVar5 == param_1[1]) {
LAB_00962b28:
        iVar5 = param_1[2];
        if (iVar5 != 0) goto LAB_00962be1;
      }
      else if (iVar5 != param_1[2]) {
        if (iVar5 != param_1[3]) {
          return 0;
        }
        goto LAB_009629d5;
      }
LAB_00962b3a:
      iVar5 = FUN_0095316b(param_1[3]);
      if (iVar5 == 0) {
        return 0;
      }
      goto LAB_00962c02;
    }
    if (iVar4 == 2) {
      if (iVar5 != param_1[2]) {
        return 0;
      }
LAB_00962bde:
      iVar5 = param_1[1];
LAB_00962be1:
      piVar2[2] = iVar5;
      *(undefined4 *)(iVar7 + 8) = 1;
      return 0;
    }
    if (iVar4 == 4) {
      if (iVar5 == param_1[1]) goto LAB_00962b28;
      if (iVar5 != param_1[2]) {
        if ((iVar5 != param_1[3]) && (iVar7 = FUN_0093eb31(iVar5,DAT_00ab6144), iVar7 == 0)) {
          return 0;
        }
        goto LAB_009629d5;
      }
      goto LAB_00962b3a;
    }
    if (iVar4 != 5) {
      return 0;
    }
    if ((iVar5 == param_1[3]) || (iVar5 = FUN_0093eb31(iVar5,DAT_00ab6144), iVar5 != 0)) {
      iVar5 = param_1[2];
      if (iVar5 != 0) goto LAB_00962be1;
      goto LAB_00962bde;
    }
    if (piVar2[1] != param_1[2]) {
      if (piVar2[1] != param_1[1]) {
        return 0;
      }
      goto LAB_009629d5;
    }
    iVar5 = param_1[1];
  }
  piVar2[2] = iVar5;
LAB_009629f2:
  *(undefined4 *)(iVar7 + 8) = 1;
  return 0;
}

