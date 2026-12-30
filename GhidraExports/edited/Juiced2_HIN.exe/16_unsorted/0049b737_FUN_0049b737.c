// FUN_0049b737 at 0049b737

void __fastcall FUN_0049b737(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int *local_60;
  int local_5c;
  int local_58;
  float local_50;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  undefined4 local_2c;
  float afStack_28 [4];
  float afStack_18 [5];
  
  if (((*(undefined4 **)(param_1 + 0x20))[5] == 0) || ((*(byte *)(param_1 + 4) & 2) == 0)) {
    local_30 = 0;
  }
  else {
    local_30 = 1;
  }
  local_2c = *(undefined4 *)(param_1 + 0x14);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x20);
  fVar12 = (float)piVar2[0x9c] * 0.5;
  local_3c = (float)piVar2[0x9d] * 1.5;
  local_50 = ((float)piVar2[0xb0] - DAT_0078bd18) * 0.4474273;
  local_5c = 0;
  if (0.0 <= local_50) {
    if (1.0 < local_50) {
      local_50 = 1.0;
    }
  }
  else {
    local_50 = 0.0;
  }
  local_60 = (int *)piVar2[0x79];
  if (local_60 != (int *)piVar2[0x7a]) {
    local_58 = 0;
    do {
      iVar4 = local_58;
      piVar9 = (int *)*local_60;
      if (((float)piVar9[5] < 0.0) || (local_3c < (float)piVar9[5])) break;
      iVar5 = local_5c;
      iVar6 = local_58;
      if (*(int **)(*(int *)(param_1 + 0x20) + 0x50) != piVar9) {
        local_38 = *(float *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x14) + 0x274) + 0x10) + 8);
        local_34 = (float)(*(int *)(*(int *)(piVar2[6] + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
        fVar11 = (float10)(**(code **)(*(int *)piVar2[7] + 0x4c))(local_34,local_38);
        local_38 = (float)fVar11;
        FUN_0048af89(piVar2,afStack_28,afStack_18);
        puVar8 = DAT_007a72bc;
        if ((0.0 < afStack_28[0]) || ((0.0 < afStack_18[0] && (ABS(afStack_28[0]) < afStack_18[0])))
           ) {
          if (afStack_28[0] - fVar12 < local_38) {
            fVar13 = (afStack_28[0] - fVar12) - local_38;
            fStack_44 = ABS(fVar13);
            fVar14 = (fStack_44 / (local_38 * 0.5)) * local_50;
            if (0.0 <= fVar14) {
              if (1.0 < fVar14) {
                fVar14 = 1.0;
              }
            }
            else {
              fVar14 = 0.0;
            }
            iVar5 = local_5c + 1;
            iVar6 = local_58 + 0xc;
            if ((int)DAT_007a72bc + local_58 != 0) {
              fStack_40 = ABS(fVar13);
              *(float *)((int)DAT_007a72bc + local_58 + 4) = fVar14;
              fVar14 = fVar14 * fStack_40;
              goto LAB_0049b9e4;
            }
          }
        }
        else {
          fVar13 = (-0.0 - afStack_18[0]) - fVar12;
          if (fVar13 < local_38) {
            fVar13 = local_38 - fVar13;
            fVar14 = (fVar13 / (local_38 * 0.5)) * local_50;
            if (0.0 <= fVar14) {
              if (1.0 < fVar14) {
                fVar14 = 1.0;
              }
            }
            else {
              fVar14 = 0.0;
            }
            iVar5 = local_5c + 1;
            iVar6 = local_58 + 0xc;
            if ((int)DAT_007a72bc + local_58 != 0) {
              *(float *)((int)DAT_007a72bc + local_58 + 4) = fVar14;
              fVar14 = fVar14 * ABS(fVar13);
LAB_0049b9e4:
              local_58 = local_58 + 0xc;
              local_5c = local_5c + 1;
              ((float *)((int)puVar8 + iVar4))[2] = fVar14;
              *(float *)((int)puVar8 + iVar4) = fVar13;
              iVar5 = local_5c;
              iVar6 = local_58;
            }
          }
        }
      }
      local_58 = iVar6;
      local_5c = iVar5;
      local_60 = local_60 + 1;
    } while (local_60 != (int *)piVar2[0x7a]);
  }
  local_60 = (int *)piVar2[0x7a];
  local_3c = (float)piVar2[0x9d] * -1.0;
  if (local_60 != (int *)piVar2[0x79]) {
    local_58 = local_5c * 0xc;
    do {
      iVar4 = local_58;
      local_60 = local_60 + -1;
      piVar9 = (int *)*local_60;
      if ((0.0 < (float)piVar9[5]) || ((float)piVar9[5] < local_3c)) break;
      iVar5 = local_5c;
      iVar6 = local_58;
      if (*(int **)(*(int *)(param_1 + 0x20) + 0x50) != piVar9) {
        local_34 = *(float *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x14) + 0x274) + 0x10) + 8);
        local_38 = (float)(*(int *)(*(int *)(piVar2[6] + 0x10) + 8) * 0x78 + 4 + DAT_007992b8);
        fVar11 = (float10)(**(code **)(*(int *)piVar2[7] + 0x4c))(local_38,local_34);
        local_38 = (float)fVar11;
        FUN_0048af89(piVar2,afStack_18,afStack_28);
        puVar8 = DAT_007a72bc;
        if ((0.0 < afStack_18[0]) ||
           ((0.0 < afStack_28[0] && (fStack_40 = ABS(afStack_18[0]), fStack_40 < afStack_28[0])))) {
          if (afStack_18[0] - fVar12 < local_38) {
            fVar13 = (afStack_18[0] - fVar12) - local_38;
            fVar14 = ABS(fVar13) / (local_38 * 0.5);
            if (0.0 <= fVar14) {
              if (1.0 < fVar14) {
                fVar14 = 1.0;
              }
            }
            else {
              fVar14 = 0.0;
            }
            iVar7 = (int)DAT_007a72bc + local_58;
            iVar5 = local_5c + 1;
            iVar6 = local_58 + 0xc;
            if (iVar7 != 0) {
              *(float *)(iVar7 + 4) = fVar14;
              *(float *)(iVar7 + 8) = fVar14 * ABS(fVar13);
              goto LAB_0049bc07;
            }
          }
        }
        else {
          fVar13 = (-0.0 - afStack_28[0]) - fVar12;
          if (fVar13 < local_38) {
            fVar13 = local_38 - fVar13;
            fVar14 = fVar13 / (local_38 * 0.5);
            if (0.0 <= fVar14) {
              if (1.0 < fVar14) {
                fVar14 = 1.0;
              }
            }
            else {
              fVar14 = 0.0;
            }
            iVar7 = (int)DAT_007a72bc + local_58;
            iVar5 = local_5c + 1;
            iVar6 = local_58 + 0xc;
            if (iVar7 != 0) {
              fStack_44 = ABS(fVar13);
              *(float *)(iVar7 + 4) = fVar14;
              *(float *)(iVar7 + 8) = fVar14 * fStack_44;
LAB_0049bc07:
              local_58 = local_58 + 0xc;
              local_5c = local_5c + 1;
              *(float *)((int)puVar8 + iVar4) = fVar13;
              iVar5 = local_5c;
              iVar6 = local_58;
            }
          }
        }
      }
      local_58 = iVar6;
      local_5c = iVar5;
    } while (local_60 != (int *)piVar2[0x79]);
  }
  puVar10 = (undefined4 *)0x0;
  puVar8 = DAT_007a72bc;
  if (local_5c != 0) {
    do {
      if (1.1754944e-38 < (float)puVar8[2]) {
        puVar10 = puVar8;
      }
      local_5c = local_5c + -1;
      puVar8 = puVar8 + 3;
    } while (local_5c != 0);
    if (puVar10 != (undefined4 *)0x0) {
      uVar1 = puVar10[1];
      *(undefined4 *)(param_1 + 0x18) = *puVar10;
      *(undefined4 *)(param_1 + 0xc) = uVar1;
      *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
    }
  }
  local_3c = ((float)piVar2[0xb0] - 7.152) * 0.13982102;
  if (0.0 <= local_3c) {
    if (1.0 < local_3c) {
      local_3c = 1.0;
    }
  }
  else {
    local_3c = 0.0;
  }
  fVar11 = (float10)(**(code **)(*(int *)piVar2[7] + 0x3c))();
  piVar9 = (int *)piVar2[0x79];
  local_34 = (float)((float10)fVar12 - ((float10)1 - (float10)local_3c) * fVar11 * (float10)20.0);
  while( true ) {
    if (piVar9 == (int *)piVar2[0x7a]) {
      return;
    }
    piVar3 = (int *)*piVar9;
    if ((float)piVar3[5] < 0.0) break;
    if (1000.0 < (float)piVar3[5]) {
      return;
    }
    if (((*(int **)(*(int *)(param_1 + 0x20) + 0x50) != piVar3) &&
        (FUN_0048af89(piVar2,afStack_18,afStack_28), afStack_18[0] < local_34)) &&
       (-0.0 - local_34 < afStack_28[0])) {
      local_3c = *(float *)(*(int *)(piVar2[5] + 0x1a8) + 0xe88);
      if (local_3c <= DAT_0078a070) {
        local_3c = DAT_0078a070;
      }
      fVar12 = DAT_0078a070;
      FUN_0048b23b((void *)*piVar3,&fStack_44);
      fVar14 = ((float)piVar2[0xb0] - 13.41) * 0.074571215;
      fVar13 = 0.0;
      if ((fVar14 < 0.0) || (fVar13 = 1.0, 1.0 < fVar14)) {
        fVar14 = fVar13;
      }
      fStack_40 = fVar12;
      if (fVar12 < fVar14 * 0.4 + 0.4) {
        fVar11 = (float10)(**(code **)(*(int *)piVar2[7] + 0x54))
                                    (*(int *)(*(int *)(piVar2[6] + 0x10) + 8) * 0x78 + 4 +
                                     DAT_007992b8,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(*(int *)(*piVar3 + 0x14) + 0x274) + 0x10) +
                                      8));
        local_38 = (float)((fVar11 * (float10)0.01) / (float10)local_3c);
        fVar12 = DAT_0078a070;
        if (local_30 == 0) {
          FUN_00488dfe();
        }
        else {
          FUN_00488e96(local_2c);
        }
        *(float *)(param_1 + 0x14) = fVar12;
        *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      }
    }
    piVar9 = piVar9 + 1;
  }
  return;
}

