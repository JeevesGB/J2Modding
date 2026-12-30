// FUN_0077687d at 0077687d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00776ae9) */

undefined4 FUN_0077687d(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined8 local_34;
  int local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x776888;
  if (*(int *)(param_4 + 4) == 0) {
    FUN_00762a94(3,0x6b,0x67,s___crypto_bn_bn_div_c_00c85924,0xc3);
    return 0;
  }
  iVar3 = FUN_0076b23d(param_3,param_4);
  if (iVar3 < 0) {
    if ((param_2 != 0) && (iVar3 = FUN_0076b004(param_2,param_3), iVar3 == 0)) {
      return 0;
    }
    if (param_1 != (int *)0x0) {
      param_1[1] = 0;
      param_1[3] = 0;
    }
    return 1;
  }
  FUN_0076ee64(param_5);
  local_20 = (int *)FUN_0076ef0b(param_5);
  piVar4 = (int *)FUN_0076ef0b(param_5);
  piVar5 = (int *)FUN_0076ef0b(param_5);
  local_10 = piVar5;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_0076ef0b(param_5);
  }
  local_8 = param_1;
  if ((piVar5 != (int *)0x0) && (param_1 != (int *)0x0)) {
    iVar3 = FUN_0076adf8(param_4);
    iVar6 = FUN_00773783(piVar5,param_4,-(iVar3 % 0x20) + 0x20);
    if (iVar6 != 0) {
      piVar5[3] = 0;
      local_2c = -(iVar3 % 0x20) + 0x40;
      iVar3 = FUN_00773783(piVar4,param_3,local_2c);
      if (iVar3 != 0) {
        piVar4[3] = 0;
        iVar3 = piVar5[1];
        local_3c = 0;
        iVar6 = piVar4[1] - iVar3;
        local_48 = *piVar4 + iVar6 * 4;
        local_40 = piVar4[2] - iVar6;
        local_18 = *(int **)(*local_10 + -4 + iVar3 * 4);
        if (iVar3 == 1) {
          local_1c = 0;
        }
        else {
          local_1c = *(uint *)(*local_10 + -8 + iVar3 * 4);
        }
        local_14 = (int *)(*piVar4 + -4 + piVar4[1] * 4);
        local_8[3] = *(uint *)(param_4 + 0xc) ^ *(uint *)(param_3 + 0xc);
        piVar5 = local_8;
        local_44 = iVar3;
        if (local_8[2] < iVar6 + 1) {
          piVar5 = (int *)FUN_0076afcd(local_8,iVar6 + 1);
        }
        if (piVar5 != (int *)0x0) {
          local_c = (int *)(*local_8 + -4 + iVar6 * 4);
          local_8[1] = iVar6;
          piVar5 = local_20;
          if (local_20[2] < iVar3 + 1) {
            piVar5 = (int *)FUN_0076afcd(local_20,iVar3 + 1);
          }
          if (piVar5 != (int *)0x0) {
            iVar7 = FUN_0076b23d(&local_48,local_10);
            if (iVar7 < 0) {
              local_8[1] = local_8[1] + -1;
            }
            else {
              FUN_0098a588(local_48,local_48,*local_10,iVar3);
              *local_c = 1;
            }
            if (local_8[1] == 0) {
              local_8[3] = 0;
            }
            else {
              local_c = local_c + -1;
            }
            iVar7 = iVar6 + -1;
            if (0 < iVar6 + -1) {
              do {
                local_24 = iVar7;
                local_28 = local_14 + -1;
                iVar6 = *local_28;
                if ((int *)*local_14 == local_18) {
                  param_4 = -1;
                  uVar2 = local_34;
                }
                else {
                  param_4 = __aulldiv(iVar6,(int *)*local_14,local_18,0);
                  piVar5 = (int *)(iVar6 - param_4 * (int)local_18);
                  local_8 = piVar5;
                  uVar9 = __allmul(param_4,0,local_1c,0);
                  uVar2 = uVar9;
                  if (CONCAT44(piVar5,local_14[-2]) < uVar9) {
                    while( true ) {
                      local_34._4_4_ = (int)(uVar9 >> 0x20);
                      local_34._0_4_ = (uint)uVar9;
                      local_8 = (int *)((int)local_8 + (int)local_18);
                      param_4 = param_4 + -1;
                      uVar2 = uVar9;
                      if (local_8 < local_18) break;
                      uVar1 = (uint)local_34 - local_1c;
                      piVar5 = (int *)(local_34._4_4_ - (uint)((uint)local_34 < local_1c));
                      uVar2 = CONCAT44(piVar5,uVar1);
                      uVar9 = CONCAT44(piVar5,uVar1);
                      if ((piVar5 <= local_8) &&
                         ((piVar5 < local_8 || (uVar9 = uVar2, uVar1 <= (uint)local_14[-2]))))
                      break;
                    }
                  }
                }
                piVar5 = local_20;
                local_34 = uVar2;
                uVar8 = FUN_0098a1b4(*local_20,*local_10,iVar3,param_4);
                *(undefined4 *)(*piVar5 + iVar3 * 4) = uVar8;
                local_48 = local_48 + -4;
                iVar6 = FUN_0098a588(local_48,local_48,*piVar5,iVar3 + 1);
                if (iVar6 != 0) {
                  param_4 = param_4 + -1;
                  iVar6 = FUN_0098a3dc(local_48,local_48,*local_10,iVar3);
                  if (iVar6 != 0) {
                    *local_14 = *local_14 + 1;
                  }
                }
                piVar5 = local_c + -1;
                local_24 = local_24 + -1;
                *local_c = param_4;
                local_14 = local_28;
                iVar7 = local_24;
                local_c = piVar5;
              } while (local_24 != 0);
            }
            if (0 < piVar4[1]) {
              piVar5 = (int *)(*piVar4 + -4 + piVar4[1] * 4);
              do {
                iVar3 = *piVar5;
                piVar5 = piVar5 + -1;
                if (iVar3 != 0) break;
                piVar4[1] = piVar4[1] + -1;
              } while (0 < piVar4[1]);
            }
            if (param_2 != 0) {
              uVar8 = *(undefined4 *)(param_3 + 0xc);
              FUN_0077387f(param_2,piVar4,local_2c);
              if (*(int *)(param_2 + 4) != 0) {
                *(undefined4 *)(param_2 + 0xc) = uVar8;
              }
            }
            uVar8 = 1;
            goto LAB_00776bdc;
          }
        }
      }
    }
  }
  uVar8 = 0;
LAB_00776bdc:
  FUN_0076eead(param_5);
  return uVar8;
}

