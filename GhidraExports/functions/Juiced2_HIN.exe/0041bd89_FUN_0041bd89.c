// FUN_0041bd89 at 0041bd89

void FUN_0041bd89(int *param_1)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *extraout_ECX;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  undefined4 uVar10;
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_4c [8];
  undefined1 local_44 [4];
  int local_40;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  int *local_30;
  float *local_2c;
  undefined4 *local_28;
  int *local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_10;
  int local_c;
  
  iVar7 = DAT_007a08e8;
  local_24 = *(int **)(DAT_007a08e8 + 0x78);
  if (local_24 != (int *)0x0) {
    local_34 = 0;
    *(int *)((int)local_24 + 0x38) = param_1[1] - *param_1 >> 2;
    piVar6 = (int *)*param_1;
    if ((param_1[1] - (int)piVar6 & 0xfffffffcU) == 0) {
      if ((*(int *)(iVar7 + 0x3ac) != 0) && (iVar1 = FUN_00409884(0), iVar1 != 0)) {
        iVar1 = *(int *)(iVar1 + 0xc);
        local_38 = iVar1;
        if (iVar1 != 0) {
          FUN_0041827d();
          iVar7 = DAT_007a08e8;
        }
        iVar1 = *(int *)(iVar1 + 0xf4);
        local_10 = iVar1;
        if (iVar1 != 0) {
          FUN_00401148(&local_20);
          iVar5 = FUN_004154ab(*(int *)(iVar7 + 0x3a4),0);
          if ((iVar5 != 0) && (*(int *)(iVar5 + 0x27c) != 0)) {
            (**(code **)(**(int **)(iVar5 + 0x27c) + 0x1c))(local_7c,1,0);
            iVar7 = *(int *)(iVar1 + 0x24);
            iVar1 = FUN_0040e148(iVar5);
            fVar9 = (1.0 - *(float *)(iVar7 + 0x128 +
                                     (uint)(*(uint *)(iVar7 + 0x130) < *(uint *)(iVar7 + 0x134)) * 4
                                     )) * 0.95 * (*(float *)(iVar1 + 8) - local_18);
            pfVar2 = (float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200)) * 0x30 +
                              iVar7 + 100);
            local_18 = pfVar2[10] * fVar9 + pfVar2[9] * 0.0 + pfVar2[8] * 0.0 + local_18;
            local_20 = local_20 + pfVar2[2] * fVar9 + pfVar2[1] * 0.0 + *pfVar2 * 0.0;
            local_1c = local_1c + pfVar2[6] * fVar9 + pfVar2[5] * 0.0 + pfVar2[4] * 0.0;
            iVar7 = DAT_007a08e8;
            iVar1 = local_10;
          }
          if (*(int *)(iVar7 + 0x78) != 0) {
            piVar6 = (int *)FUN_005300c0();
            (**(code **)(*piVar6 + 0x5c))(0);
          }
          if (iVar5 != 0) {
            (**(code **)(**(int **)(iVar5 + 0x27c) + 0x1c))(local_6c,1,0);
            iVar7 = *(int *)(iVar5 + 0x27c);
            if (*(int *)(iVar7 + 900) != 0) {
              FUN_005b6eb0(iVar5 + 0x14,1);
              FUN_005b6eb0(iVar5 + 0x14,1);
              *(undefined4 *)(iVar7 + 900) = 0;
            }
          }
          piVar6 = local_24;
          *(float *)((int)local_24 + 0xfc) = local_20;
          *(float *)((int)local_24 + 0x100) = local_1c;
          *(float *)((int)local_24 + 0x104) = local_18;
          iVar7 = *(int *)(iVar1 + 0x24);
          puVar4 = (undefined4 *)
                   FUN_0040d296((float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200)) *
                                          0x30 + iVar7 + 100));
          puVar8 = (undefined4 *)((int)piVar6 + 0x3c);
          for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
          }
        }
        FUN_0040c66e((int)local_3c);
      }
    }
    else if (piVar6 != (int *)param_1[1]) {
      local_28 = (undefined4 *)((int)local_24 + 0x3c);
      local_2c = (float *)((int)local_24 + 0x104);
      do {
        local_c = *piVar6;
        local_24 = piVar6;
        iVar1 = FUN_00409884(local_34);
        piVar6 = extraout_ECX;
        if (iVar1 != 0) {
          local_40 = *(int *)(iVar1 + 0xc);
          if (local_40 != 0) {
            FUN_0041827d();
            iVar7 = DAT_007a08e8;
          }
          if (*(int *)(local_40 + 0xf4) != 0) {
            piVar6 = (int *)(*(int *)(local_40 + 0xf4) + 0x24);
            local_30 = piVar6;
            FUN_00401148(&local_20);
            local_10 = *(int *)(local_c + 0x34);
            local_c = *(int *)(local_c + 0xc);
            if (((*(int *)(*(int *)(iVar7 + 0x3dc) + 0x139a4) != 0) &&
                (local_c = FUN_004154ab(*(int *)(iVar7 + 0x3a4),0), local_c != 0)) &&
               (*(int *)(local_c + 0x27c) != 0)) {
              (**(code **)(**(int **)(local_c + 0x27c) + 0x1c))(local_6c,1,0);
              iVar7 = *piVar6;
              iVar1 = FUN_0040e148(local_c);
              fVar9 = (1.0 - *(float *)(iVar7 + 0x128 +
                                       (uint)(*(uint *)(iVar7 + 0x130) < *(uint *)(iVar7 + 0x134)) *
                                       4)) * 0.95 * (*(float *)(iVar1 + 8) - local_18);
              pfVar2 = (float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200)) * 0x30 +
                                iVar7 + 100);
              local_18 = pfVar2[10] * fVar9 + pfVar2[9] * 0.0 + pfVar2[8] * 0.0 + local_18;
              local_20 = local_20 + pfVar2[2] * fVar9 + pfVar2[1] * 0.0 + *pfVar2 * 0.0;
              local_1c = local_1c + pfVar2[6] * fVar9 + pfVar2[5] * 0.0 + pfVar2[4] * 0.0;
              iVar7 = DAT_007a08e8;
              piVar6 = local_30;
            }
            if ((local_10 < 2) || (8 < local_10)) {
              if (*(int *)(iVar7 + 0x78) != 0) {
                piVar3 = (int *)FUN_005300c0();
                (**(code **)(*piVar3 + 0x5c))(0);
              }
              if (local_c != 0) {
                piVar3 = (int *)(local_c + 0x27c);
                (**(code **)(*(int *)*piVar3 + 0x1c))(local_7c,1,0);
                iVar7 = *piVar3;
                if (*(int *)(iVar7 + 900) != 0) {
                  local_10 = local_c + 0x14;
                  FUN_005b6eb0(local_10,1);
                  FUN_005b6eb0(local_10,1);
                  *(undefined4 *)(iVar7 + 900) = 0;
                }
              }
            }
            else {
              if ((local_10 == 2) || (local_10 == 8)) {
                if (*(int *)(iVar7 + 0x78) != 0) {
                  piVar3 = (int *)FUN_005300c0();
                  uVar10 = 1;
                  goto LAB_0041bfb8;
                }
              }
              else if (*(int *)(iVar7 + 0x78) != 0) {
                piVar3 = (int *)FUN_005300c0();
                uVar10 = 0;
LAB_0041bfb8:
                (**(code **)(*piVar3 + 0x5c))(uVar10);
              }
              if (local_c != 0) {
                piVar3 = *(int **)(local_c + 0x27c);
                if (piVar3[0xe1] == 0) {
                  FUN_00418300();
                  FUN_005b6eb0((int)local_4c,1);
                  FUN_0042a282((int)local_4c);
                  FUN_00418300();
                  FUN_005b6eb0((int)local_3c,1);
                  FUN_0042a282((int)local_3c);
                  piVar3[0xe1] = 1;
                  piVar6 = local_30;
                }
                local_5c = 0;
                local_58 = 0;
                local_54 = 0x42f00000;
                (**(code **)(*piVar3 + 0x1c))(&local_5c,0,0);
              }
            }
            local_2c[-2] = local_20;
            local_2c[-1] = local_1c;
            *local_2c = local_18;
            iVar7 = *piVar6;
            puVar4 = (undefined4 *)
                     FUN_0040d296((float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200))
                                            * 0x30 + iVar7 + 100));
            puVar8 = local_28;
            for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar8 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar8 = puVar8 + 1;
            }
          }
          FUN_0040c66e((int)local_44);
          piVar6 = local_24;
          iVar7 = DAT_007a08e8;
        }
        local_2c = local_2c + 4;
        local_28 = local_28 + 0xc;
        piVar6 = piVar6 + 1;
        local_34 = local_34 + 1;
      } while (piVar6 != (int *)param_1[1]);
    }
  }
  return;
}

