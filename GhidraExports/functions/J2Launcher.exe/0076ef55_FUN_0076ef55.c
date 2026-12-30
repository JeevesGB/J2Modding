// FUN_0076ef55 at 0076ef55

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076ef55(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_18 = 0;
  local_20 = 0;
  FUN_0076ee64(param_4);
  local_8 = (undefined4 *)FUN_0076ef0b(param_4);
  puVar2 = (undefined4 *)FUN_0076ef0b(param_4);
  local_10 = (undefined4 *)FUN_0076ef0b(param_4);
  puVar3 = (undefined4 *)FUN_0076ef0b(param_4);
  local_14 = (undefined4 *)FUN_0076ef0b(param_4);
  local_c = (undefined4 *)FUN_0076ef0b(param_4);
  iVar4 = FUN_0076ef0b(param_4);
  if (iVar4 != 0) {
    local_18 = param_1;
    if (param_1 == 0) {
      local_18 = FUN_0076aea3();
    }
    if (local_18 != 0) {
      FUN_0076b0cc(local_10,1);
      local_c[1] = 0;
      local_c[3] = 0;
      iVar5 = FUN_0076b004(puVar2,param_2);
      if (((iVar5 != 0) && (iVar5 = FUN_0076b004(local_8,param_3), iVar5 != 0)) &&
         (((local_8[3] = 0, puVar2[3] == 0 && (iVar5 = FUN_0076b23d(puVar2,local_8), iVar5 < 0)) ||
          (iVar5 = FUN_00776d64(puVar2,puVar2,local_8,param_4), iVar5 != 0)))) {
        local_1c = -1;
        if (((0 < (int)param_3[1]) && ((*(byte *)*param_3 & 1) != 0)) &&
           (iVar5 = FUN_0076adf8(param_3), iVar5 < 0x801)) {
          do {
            if (puVar2[1] == 0) goto LAB_0076f392;
            iVar5 = 0;
            iVar4 = FUN_0076b370(puVar2,0);
            if (iVar4 == 0) {
              do {
                iVar5 = iVar5 + 1;
                if ((((0 < (int)local_10[1]) && ((*(byte *)*local_10 & 1) != 0)) &&
                    (iVar4 = FUN_0077003b(local_10,local_10,param_3), iVar4 == 0)) ||
                   (iVar4 = FUN_007736e4(local_10,local_10), iVar4 == 0)) goto LAB_0076f41c;
                iVar4 = FUN_0076b370(puVar2,iVar5);
              } while (iVar4 == 0);
              if ((0 < iVar5) && (iVar4 = FUN_0077387f(puVar2,puVar2,iVar5), iVar4 == 0))
              goto LAB_0076f41c;
            }
            iVar5 = 0;
            iVar4 = FUN_0076b370(local_8,0);
            if (iVar4 == 0) {
              do {
                iVar5 = iVar5 + 1;
                if ((((0 < (int)local_c[1]) && ((*(byte *)*local_c & 1) != 0)) &&
                    (iVar4 = FUN_0077003b(local_c,local_c,param_3), iVar4 == 0)) ||
                   (iVar4 = FUN_007736e4(local_c,local_c), iVar4 == 0)) goto LAB_0076f41c;
                iVar4 = FUN_0076b370(local_8,iVar5);
              } while (iVar4 == 0);
              if ((0 < iVar5) && (iVar4 = FUN_0077387f(local_8,local_8,iVar5), iVar4 == 0))
              goto LAB_0076f41c;
            }
            iVar4 = FUN_0076b23d(puVar2,local_8);
            if (iVar4 < 0) {
              iVar4 = FUN_0077003b(local_c,local_c,local_10);
              puVar3 = local_8;
              puVar7 = puVar2;
            }
            else {
              iVar4 = FUN_0077003b(local_10,local_10,local_c);
              puVar3 = puVar2;
              puVar7 = local_8;
            }
            if ((iVar4 == 0) || (iVar4 = FUN_00770102(puVar3,puVar3,puVar7), iVar4 == 0))
            goto LAB_0076f41c;
          } while( true );
        }
        if (puVar2[1] != 0) {
LAB_0076f071:
          puVar7 = puVar2;
          puVar2 = local_14;
          iVar5 = FUN_0076adf8(puVar7);
          iVar6 = FUN_0076adf8(local_8);
          if (iVar6 == iVar5) {
LAB_0076f08b:
            iVar5 = FUN_0076b0cc(puVar3,1);
            puVar8 = local_8;
            if (iVar5 == 0) goto LAB_0076f41c;
LAB_0076f28f:
            iVar5 = FUN_00770243(local_14,puVar8,puVar7);
          }
          else {
            iVar5 = FUN_0076adf8(puVar7);
            iVar6 = FUN_0076adf8(local_8);
            if (iVar6 == iVar5 + 1) {
              iVar5 = FUN_00773648(iVar4,puVar7);
              if (iVar5 != 0) {
                iVar5 = FUN_0076b23d(local_8,iVar4);
                if (iVar5 < 0) goto LAB_0076f08b;
                iVar5 = FUN_00770243(local_14,local_8,iVar4);
                if ((iVar5 != 0) && (iVar5 = FUN_007702eb(puVar3,iVar4,puVar7), iVar5 != 0)) {
                  iVar5 = FUN_0076b23d(local_8,puVar3);
                  if (iVar5 < 0) {
                    iVar5 = FUN_0076b0cc(puVar3,2);
                    goto LAB_0076f2af;
                  }
                  iVar5 = FUN_0076b0cc(puVar3,3);
                  puVar8 = local_14;
                  if (iVar5 != 0) goto LAB_0076f28f;
                }
              }
              goto LAB_0076f41c;
            }
            iVar5 = FUN_0077687d(puVar3,local_14,local_8,puVar7,param_4);
          }
LAB_0076f2af:
          if (iVar5 == 0) goto LAB_0076f41c;
          if (puVar3[1] == 1) {
            if ((*(int *)*puVar3 == 1) && (puVar8 = local_10, puVar3[3] == 0)) goto LAB_0076f35c;
            if ((*(int *)*puVar3 == 2) && (puVar3[3] == 0)) {
              iVar5 = FUN_00773648(local_8,local_10);
              goto LAB_0076f350;
            }
            if ((*(int *)*puVar3 == 4) && (puVar3[3] == 0)) {
              iVar5 = FUN_00773783(local_8,local_10,2);
            }
            else {
              iVar5 = FUN_0076b004(local_8,local_10);
              if (iVar5 == 0) goto LAB_0076f41c;
              iVar5 = FUN_0077321d(local_8,*(undefined4 *)*puVar3);
            }
          }
          else {
            iVar5 = FUN_0076fdf3(local_8,puVar3,local_10,param_4);
          }
LAB_0076f350:
          puVar8 = local_8;
          if (iVar5 == 0) goto LAB_0076f41c;
LAB_0076f35c:
          iVar5 = FUN_007702eb(local_8,puVar8,local_c);
          if (iVar5 == 0) goto LAB_0076f41c;
          local_1c = -local_1c;
          piVar1 = local_14 + 1;
          local_14 = local_c;
          local_c = local_10;
          local_10 = local_8;
          local_8 = puVar7;
          if (*piVar1 == 0) goto code_r0x0076f389;
          goto LAB_0076f071;
        }
        goto LAB_0076f392;
      }
    }
  }
  goto LAB_0076f41c;
code_r0x0076f389:
  if (local_1c < 0) {
LAB_0076f392:
    iVar4 = FUN_00770243(local_c,param_3,local_c);
    if (iVar4 == 0) goto LAB_0076f41c;
  }
  if (((local_8[1] == 1) && (*(int *)*local_8 == 1)) && (local_8[3] == 0)) {
    if ((local_c[3] == 0) && (iVar4 = FUN_0076b23d(local_c,param_3), iVar4 < 0)) {
      iVar5 = FUN_0076b004(local_18,local_c);
    }
    else {
      iVar5 = FUN_00776d64(local_18,local_c,param_3,param_4);
    }
    iVar4 = local_18;
    if (iVar5 == 0) goto LAB_0076f41c;
  }
  else {
    FUN_00762a94(3,0x6e,0x6c,s___crypto_bn_bn_gcd_c_00c84a60,0x1e4);
    iVar4 = local_20;
  }
  local_20 = iVar4;
  if (local_20 != 0) goto LAB_0076f42b;
LAB_0076f41c:
  if (param_1 == 0) {
    FUN_0076ae65(local_18);
  }
LAB_0076f42b:
  FUN_0076eead(param_4);
  return local_20;
}

