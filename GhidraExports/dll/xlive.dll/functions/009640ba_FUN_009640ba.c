// FUN_009640ba at 009640ba

void __fastcall FUN_009640ba(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_10;
  int local_8;
  
  iVar6 = param_1[0x3d];
  uVar2 = FUN_0093eb98(*param_1);
  uVar2 = FUN_0089d72b(uVar2);
  param_1[0x3d] = uVar2;
  if (param_1[6] != 0) {
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    param_1[0x36] = 0;
    param_1[0x37] = 0;
  }
  if (param_1[0x3d] == 0) {
    param_1[0x3b] = 0xffffffff;
    param_1[0x3c] = 0xffffffff;
    param_1[0x38] = 0xffffffff;
    iVar6 = 0;
    if (0 < (int)param_1[0x2c]) {
      do {
        FUN_0093884c(*(undefined4 *)(param_1[0x2d] + iVar6 * 4),0xffffffff);
        FUN_00942c3e(*(undefined4 *)(param_1[0x2d] + iVar6 * 4),0);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)param_1[0x2c]);
    }
    if (param_1[8] != 0) {
      FUN_00916cbd(param_1[8],0);
    }
    if (param_1[9] != 0) {
      FUN_00916cbd(param_1[9],0);
    }
    iVar6 = param_1[10];
    if (iVar6 == 0) {
      return;
    }
    uVar9 = 0;
    uVar2 = 0;
    uVar8 = 0;
  }
  else {
    if (iVar6 == 0) {
      uVar9 = 0;
      uVar2 = FUN_0093eb98(*param_1);
      FUN_009531f1(uVar2,uVar9);
      uVar9 = 0;
      uVar2 = FUN_0093eb98(*param_1);
      FUN_008af695(uVar2,uVar9);
      if (param_1[10] == 0) {
        return;
      }
      uVar9 = FUN_0095c561();
      uVar2 = 0;
    }
    else {
      if ((int)param_1[0x3d] <= (int)param_1[0x3c]) {
        param_1[0x3c] = 0xffffffff;
        param_1[0x38] = 0xffffffff;
      }
      iVar6 = FUN_009635a7();
      if (iVar6 < (int)param_1[0x3b]) {
        uVar2 = FUN_0093eb98(*param_1);
        FUN_009531f1(uVar2,iVar6);
      }
      else {
        iVar6 = FUN_0093ad3d(*param_1);
        iVar3 = FUN_0095324e(*param_1);
        local_10 = 0;
        if (0 < (int)param_1[0x2c]) {
          do {
            iVar5 = param_1[0x3b] + local_10;
            iVar7 = local_10 * 4;
            if (iVar5 < (int)param_1[0x3d]) {
              FUN_0093884c(*(undefined4 *)(param_1[0x2d] + iVar7),iVar5);
              iVar4 = FUN_0095316b(*(undefined4 *)(param_1[0x2d] + iVar7));
              if (iVar4 == 0) {
                FUN_00942c3e(*(undefined4 *)(param_1[0x2d] + iVar7),1);
                FUN_0095329d(*(undefined4 *)(param_1[0x2d] + iVar7));
              }
              if (param_1[1] != 0) {
                iVar4 = iVar5;
                uVar2 = FUN_0093eb98(*param_1);
                uVar2 = FUN_0095333c(uVar2,iVar4);
                FUN_009532e9(*(undefined4 *)(param_1[0x2d] + iVar7),uVar2);
              }
              if (iVar3 == 0) {
                local_8 = 0;
              }
              else {
                iVar4 = iVar5;
                uVar2 = FUN_0093eb98(*param_1);
                local_8 = FUN_008bc104(uVar2,iVar4);
              }
              iVar4 = FUN_0095324e(*(undefined4 *)(param_1[0x2d] + iVar7));
              if (local_8 == 0) {
                if (iVar4 != 0) goto LAB_009642ca;
              }
              else if (iVar4 == 0) {
LAB_009642ca:
                FUN_00557018(*(undefined4 *)(param_1[0x2d] + iVar7),local_8);
              }
              if (iVar5 == param_1[0x3c]) {
                iVar5 = param_1[0x38];
                param_1[0x38] = local_10;
                iVar7 = FUN_0093eb98(*param_1);
                if (iVar6 == iVar7) {
                  uVar1 = FUN_009386f7(iVar6);
                  FUN_0093accb(*(undefined4 *)(param_1[0x2d] + param_1[0x38] * 4),uVar1);
                }
                else {
                  iVar7 = FUN_0093915f(*param_1,iVar6);
                  if ((((iVar7 == 0) && (iVar5 != param_1[0x38])) &&
                      (FUN_0095329d(*(undefined4 *)(param_1[0x2d] + param_1[0x38] * 4)), -1 < iVar5)
                      ) && (iVar5 < (int)param_1[0x2c])) {
                    FUN_0095329d(*(undefined4 *)(param_1[0x2d] + iVar5 * 4));
                  }
                }
              }
            }
            else {
              FUN_0093884c(*(undefined4 *)(param_1[0x2d] + iVar7),0xffffffff);
              iVar5 = FUN_0095316b(*(undefined4 *)(param_1[0x2d] + iVar7));
              if (iVar5 != 0) {
                FUN_00942c3e(*(undefined4 *)(param_1[0x2d] + iVar7),0);
              }
            }
            local_10 = local_10 + 1;
          } while (local_10 < (int)param_1[0x2c]);
        }
        if (param_1[6] == 0) {
          if ((param_1[4] != 0) || (param_1[5] != 0)) {
            FUN_0095f68b();
          }
        }
        else {
          FUN_0095fd5a(0);
        }
        if (param_1[8] != 0) {
          iVar6 = FUN_0095c6d0();
          if (iVar6 == 0) {
            FUN_00916cbd(param_1[8],1);
          }
          else {
            FUN_009569b5(param_1[8]);
          }
        }
        iVar6 = param_1[9];
        if (iVar6 != 0) {
          if ((int)param_1[0x3b] < 1) {
            FUN_009569b5(iVar6);
          }
          else {
            FUN_00916cbd(iVar6,1);
          }
        }
      }
      if (param_1[10] == 0) {
        return;
      }
      uVar9 = FUN_0095c561();
      uVar2 = param_1[0x3b];
    }
    uVar8 = param_1[0x3d];
    iVar6 = param_1[10];
  }
  FUN_0094b2a7(iVar6,uVar8,uVar2,uVar9);
  return;
}

