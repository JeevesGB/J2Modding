// FUN_0095d888 at 0095d888

undefined4 __thiscall FUN_0095d888(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *local_8;
  
  iVar4 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  local_8 = param_1;
  if (uVar1 < 0x29) {
    if (uVar1 == 0x28) {
      if ((**(byte **)(param_2 + 0x10) & 0x10) == 0) {
        return 0;
      }
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      return 0;
    }
    if (uVar1 == 9) {
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      FUN_0093e61e(*param_1,&local_8);
      if (local_8 == (undefined4 *)0x0) {
        return 0;
      }
      FUN_009424db(local_8,iVar4);
      param_2 = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      FUN_0093aea2(*param_1,&param_2);
      if (param_2 == 0) {
        return 0;
      }
      FUN_00939082(param_2,L"SliderBody",param_1 + 1);
      FUN_00939082(param_2,L"ScrollMin",param_1 + 2);
      FUN_00939082(param_2,L"ScrollMax",param_1 + 3);
      FUN_00957591(param_1[1]);
      uVar7 = 0;
      uVar6 = 0;
LAB_0095dba6:
      FUN_0095771f(1,uVar6,uVar7);
LAB_0095dbae:
      FUN_0095760d();
      return 0;
    }
    if (uVar1 == 0xd) {
      if ((*(byte *)(param_1 + 0x12) & 2) == 0) {
        return 0;
      }
      goto LAB_0095d941;
    }
    if (uVar1 == 0xe) {
      iVar3 = **(int **)(param_2 + 0x10);
      if (iVar3 == 5) {
        *(undefined4 *)(param_2 + 8) = 1;
        iVar4 = (*(int **)(param_2 + 0x10))[1];
        if ((iVar4 != param_1[2]) && (iVar4 != param_1[3])) {
          return 0;
        }
        goto LAB_0095dbae;
      }
      if (iVar3 != 7) {
        return 0;
      }
      iVar3 = FUN_0095324e(*param_1);
      if (iVar3 == 0) {
        return 0;
      }
      if ((*(byte *)(param_1 + 0x12) & 2) != 0) {
        return 0;
      }
      *(undefined4 *)(iVar4 + 8) = 1;
      iVar3 = *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
      iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 4);
      if (iVar4 == param_1[2]) {
        *(undefined4 *)(iVar3 + 4) = 1;
        iVar4 = param_1[6] - param_1[7];
      }
      else {
        if (iVar4 != param_1[3]) {
          return 0;
        }
        *(undefined4 *)(iVar3 + 4) = 1;
        iVar4 = param_1[7] + param_1[6];
      }
    }
    else if (uVar1 == 0x13) {
      iVar4 = param_1[6];
    }
    else {
      if (uVar1 == 0x24) {
        iVar3 = FUN_0095324e(*param_1);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_00938516(*(undefined4 *)(iVar4 + 0x10),0);
        if ((*(byte *)(param_1 + 0x12) & 1) == 0) {
          if (iVar3 == 1) goto LAB_0095d97b;
          bVar5 = iVar3 == 2;
LAB_0095d9ba:
          if (!bVar5) {
            return 0;
          }
          if (((int)param_1[7] < 1) || (param_1[6] == param_1[5])) {
            if (-1 < (int)param_1[7]) {
              return 0;
            }
            if (param_1[6] == param_1[4]) {
              return 0;
            }
          }
          iVar3 = FUN_00953498(1);
          if (iVar3 != 0) goto LAB_0095db72;
          iVar3 = param_1[7] + param_1[6];
        }
        else {
          if (iVar3 != 4) {
            bVar5 = iVar3 == 3;
            goto LAB_0095d9ba;
          }
LAB_0095d97b:
          if (((int)param_1[7] < 1) || (param_1[6] == param_1[4])) {
            if (-1 < (int)param_1[7]) {
              return 0;
            }
            if (param_1[6] == param_1[5]) {
              return 0;
            }
          }
          iVar3 = FUN_00953498(0xffffffff);
          if (iVar3 != 0) goto LAB_0095db72;
          iVar3 = param_1[6] - param_1[7];
        }
        FUN_0095d788(iVar3);
        goto LAB_0095db72;
      }
      if (uVar1 == 0x25) {
        if ((*(byte *)(param_1 + 0x12) & 2) == 0) {
          return 0;
        }
        iVar3 = FUN_00938516(*(undefined4 *)(param_2 + 0x10),0);
        if ((*(byte *)(param_1 + 0x12) & 1) == 0) {
          if (iVar3 != 1) {
            bVar5 = iVar3 == 2;
LAB_0095d936:
            if (!bVar5) {
              return 0;
            }
          }
        }
        else if (iVar3 != 3) {
          bVar5 = iVar3 == 4;
          goto LAB_0095d936;
        }
        *(undefined4 *)(iVar4 + 8) = 1;
LAB_0095d941:
        FUN_009534d7();
        return 0;
      }
      if (uVar1 != 0x27) {
        return 0;
      }
      if (**(int **)(param_2 + 0x10) != -0x55443323) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      param_1[10] = param_1[10] + param_1[8];
      iVar4 = param_1[0xb] * param_1[10] + param_1[6];
    }
    FUN_0095d788(iVar4);
  }
  else {
    if (uVar1 == 0x30) {
      uVar7 = FUN_0096cc2c(param_2);
      return uVar7;
    }
    if (uVar1 == 0x31) {
      uVar7 = FUN_0096c8ed(param_2);
      return uVar7;
    }
    if (uVar1 == 0x33) {
      uVar7 = FUN_0096cc97(param_2);
      return uVar7;
    }
    if (uVar1 == 0x34) {
      uVar7 = FUN_0096c887(param_2);
      return uVar7;
    }
    if (uVar1 == 0x35) {
      uVar7 = FUN_0096c915(param_2);
      return uVar7;
    }
    if (uVar1 == 0x7d6) {
      FUN_0093e61e(*param_1,&param_2);
      if (param_2 == 0) {
        return 0;
      }
      FUN_009424db(param_2,iVar4);
      *(undefined4 *)(iVar4 + 8) = 1;
      uVar7 = (*(undefined4 **)(iVar4 + 0x10))[1];
      uVar6 = **(undefined4 **)(iVar4 + 0x10);
      goto LAB_0095dba6;
    }
    if (uVar1 != 0x7df) {
      return 0;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 != 0) {
      return 0;
    }
    if (piVar2[1] != 1) {
      return 0;
    }
    piVar2[3] = (int)(param_1 + 0xc);
LAB_0095db72:
    *(undefined4 *)(iVar4 + 8) = 1;
  }
  return 0;
}

