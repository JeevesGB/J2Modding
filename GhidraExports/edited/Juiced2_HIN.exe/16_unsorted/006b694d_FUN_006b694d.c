// FUN_006b694d at 006b694d

int __cdecl FUN_006b694d(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  undefined8 uVar9;
  int local_70 [3];
  undefined4 *local_64;
  int local_60 [3];
  int local_54;
  uint local_50 [3];
  uint *local_44;
  int local_40 [2];
  undefined4 local_38;
  int local_34;
  int local_30 [2];
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int *local_14;
  uint *local_10;
  uint *local_c;
  int local_8;
  
  if (*param_2 == 0) {
    return -3;
  }
  iVar2 = FUN_006b3930(param_1,param_2);
  if (iVar2 == -1) {
    if (param_4 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006b47ab(param_1,param_4);
    }
    if (param_3 == (undefined4 *)0x0) {
      return iVar2;
    }
    FUN_006b3dc2(param_3);
    return iVar2;
  }
  iVar2 = FUN_006b3ae5(local_60,*param_1 + 2);
  if (iVar2 != 0) {
    return iVar2;
  }
  local_60[0] = *param_1 + 2;
  iVar2 = FUN_006b3a5d(local_50);
  if (iVar2 != 0) goto LAB_006b6d74;
  iVar2 = FUN_006b3a5d(local_70);
  if (iVar2 == 0) {
    iVar2 = FUN_006b4a4f(local_30,param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_006b4a4f(local_40,param_2);
      if (iVar2 == 0) {
        local_20 = (uint)(param_1[2] != param_2[2]);
        local_38 = 0;
        local_28 = 0;
        iVar2 = FUN_006b3988(local_40);
        if (iVar2 % 0x1c < 0x1b) {
          uVar5 = 0x1b - iVar2 % 0x1c;
          local_1c = uVar5;
          iVar2 = FUN_006b4b5f(local_30,uVar5,local_30);
          if ((iVar2 == 0) && (iVar2 = FUN_006b4b5f(local_40,uVar5,local_40), iVar2 == 0))
          goto LAB_006b6a7c;
        }
        else {
          local_1c = 0;
LAB_006b6a7c:
          iVar4 = local_30[0] + -1;
          iVar6 = local_40[0] + -1;
          iVar1 = iVar4 - iVar6;
          local_8 = iVar6;
          iVar2 = FUN_006b3b21(local_40,iVar1);
          if (iVar2 == 0) {
            iVar2 = FUN_006b4779(local_30,local_40);
            if (iVar2 != -1) {
              local_14 = (int *)(local_54 + iVar1 * 4);
              do {
                *local_14 = *local_14 + 1;
                iVar2 = FUN_006b4d60(local_30,local_40,local_30);
                if (iVar2 != 0) goto LAB_006b6d4c;
                iVar2 = FUN_006b4779(local_30,local_40);
              } while (iVar2 != -1);
            }
            FUN_006b4ce6(local_40,iVar1);
            if (local_40[0] <= iVar4) {
              do {
                if (iVar4 <= local_30[0]) {
                  local_10 = (uint *)(local_24 + iVar4 * 4);
                  puVar8 = (uint *)(local_34 + iVar6 * 4);
                  uVar5 = *local_10;
                  local_c = puVar8;
                  if (uVar5 == *puVar8) {
                    local_14 = (int *)(iVar4 - iVar6);
                    puVar7 = (uint *)(local_54 + -4 + (int)local_14 * 4);
                    *puVar7 = 0xfffffff;
                  }
                  else {
                    uVar9 = __aulldiv(uVar5 << 0x1c | local_10[-1],uVar5 >> 4,*puVar8,0);
                    uVar5 = (uint)uVar9;
                    if (((int)((ulonglong)uVar9 >> 0x20) != 0) || (0xfffffff < uVar5)) {
                      uVar5 = 0xfffffff;
                    }
                    local_14 = (int *)(iVar4 - iVar6);
                    puVar7 = (uint *)(local_54 + -4 + (int)local_14 * 4);
                    *puVar7 = uVar5 & 0xfffffff;
                  }
                  *puVar7 = *puVar7 + 1 & 0xfffffff;
                  do {
                    *puVar7 = *puVar7 - 1 & 0xfffffff;
                    FUN_006b3dc2(local_50);
                    if (local_8 + -1 < 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = puVar8[-1];
                    }
                    *local_44 = uVar5;
                    local_44[1] = *puVar8;
                    local_50[0] = 2;
                    iVar2 = FUN_006b3c6e((int *)local_50,*puVar7,local_50);
                    if (iVar2 != 0) goto LAB_006b6d4c;
                    if (iVar4 + -2 < 0) {
                      uVar3 = 0;
                    }
                    else {
                      uVar3 = *(undefined4 *)(local_24 + (iVar4 + -2) * 4);
                    }
                    *local_64 = uVar3;
                    if (iVar4 + -1 < 0) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = local_10[-1];
                    }
                    local_64[1] = uVar5;
                    local_64[2] = *local_10;
                    local_70[0] = 3;
                    iVar2 = FUN_006b3930((int *)local_50,local_70);
                    puVar8 = local_c;
                  } while (iVar2 == 1);
                  iVar2 = FUN_006b3c6e(local_40,*puVar7,local_50);
                  if (iVar2 != 0) goto LAB_006b6d4c;
                  local_14 = (int *)((int)local_14 + -1);
                  iVar2 = FUN_006b3b21((int *)local_50,(int)local_14);
                  if ((iVar2 != 0) ||
                     (iVar2 = FUN_006b4d60(local_30,(int *)local_50,local_30), iVar2 != 0))
                  goto LAB_006b6d4c;
                  iVar6 = local_8;
                  if (local_28 == 1) {
                    iVar2 = FUN_006b47ab(local_40,(int *)local_50);
                    if (((iVar2 != 0) ||
                        (iVar2 = FUN_006b3b21((int *)local_50,(int)local_14), iVar2 != 0)) ||
                       (iVar2 = FUN_006b4723(local_30,(int *)local_50,local_30), iVar2 != 0))
                    goto LAB_006b6d4c;
                    *puVar7 = *puVar7 - 1 & 0xfffffff;
                    iVar6 = local_8;
                  }
                }
                iVar4 = iVar4 + -1;
              } while (iVar6 + 1 <= iVar4);
            }
            local_28 = param_1[2];
            iVar2 = 0;
            if (param_3 != (undefined4 *)0x0) {
              FUN_006b3894(local_60);
              FUN_006b39dd(local_60,param_3);
              param_3[2] = local_20;
            }
            if (param_4 != (int *)0x0) {
              FUN_006b5c98(local_30,local_1c,local_30,(undefined4 *)0x0);
              FUN_006b39dd(local_30,param_4);
            }
          }
        }
LAB_006b6d4c:
        FUN_006b38ba(local_40);
      }
      FUN_006b38ba(local_30);
    }
    FUN_006b38ba(local_70);
  }
  FUN_006b38ba((int *)local_50);
LAB_006b6d74:
  FUN_006b38ba(local_60);
  return iVar2;
}

