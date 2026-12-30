// FUN_005c3980 at 005c3980

void FUN_005c3980(float *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar12 = *(int *)(param_3 + 0x20);
  if (iVar12 != 0) {
    iVar7 = FUN_0056f040(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
    if (iVar7 != 0) goto LAB_005c39b4;
  }
  iVar12 = 0;
LAB_005c39b4:
  fVar21 = *(float *)(param_3 + 0x38);
  fVar15 = *(float *)(param_3 + 0x48);
  fVar23 = *(float *)(param_3 + 0x58);
  fVar14 = fVar21;
  fVar22 = fVar15;
  if (iVar12 != 0) {
    iVar7 = iVar12 + 100;
    iVar8 = (uint)(*(uint *)(iVar12 + 0xc4) < *(uint *)(iVar12 + 200)) * 0x30;
    pfVar9 = (float *)(iVar8 + iVar7);
    fVar14 = *(float *)(iVar8 + 8 + iVar7) * fVar23 + *(float *)(iVar8 + 4 + iVar7) * fVar15 +
             fVar21 * *pfVar9 + pfVar9[3];
    fVar22 = pfVar9[6] * fVar23 + *(float *)(iVar8 + 0x14 + iVar7) * fVar15 + pfVar9[4] * fVar21 +
             pfVar9[7];
    fVar23 = pfVar9[10] * fVar23 + pfVar9[9] * fVar15 + pfVar9[8] * fVar21 + pfVar9[0xb];
  }
  fVar15 = *param_1 - fVar14;
  fVar17 = param_1[1] - fVar22;
  fVar19 = param_1[2] - fVar23;
  fVar13 = FUN_0040d196(fVar19 * fVar19 + fVar17 * fVar17 + fVar15 * fVar15);
  fVar21 = (float)((float10)1 / (fVar13 + (float10)1.1920929e-07));
  fVar17 = fVar17 * fVar21;
  fVar15 = fVar21 * fVar15;
  fVar19 = fVar19 * fVar21;
  fVar20 = fVar19 - fVar17 * 0.0;
  fVar18 = fVar17 * 0.0 - fVar15;
  fVar16 = fVar15 * 0.0 - fVar19 * 0.0;
  fVar13 = FUN_0040d196(fVar18 * fVar18 + fVar16 * fVar16 + fVar20 * fVar20);
  fVar21 = (float)((float10)1 / (fVar13 + (float10)1.1920929e-07));
  fVar16 = fVar16 * fVar21;
  fVar18 = fVar18 * fVar21;
  fVar21 = fVar21 * fVar20;
  local_70 = fVar18 * fVar17 - fVar16 * fVar19;
  local_68 = fVar16 * fVar15 - fVar17 * fVar21;
  local_6c = fVar19 * fVar21 - fVar18 * fVar15;
  fVar13 = FUN_0040d196(local_68 * local_68 + local_6c * local_6c + local_70 * local_70);
  fStack_7c = (float)((float10)1 / (fVar13 + (float10)1.1920929e-07));
  fStack_8c = local_6c * fStack_7c;
  fStack_9c = fStack_7c * local_70;
  fStack_7c = local_68 * fStack_7c;
  local_a0 = fVar21;
  local_98 = fVar15;
  fStack_94 = fVar14;
  local_90 = fVar16;
  local_88 = fVar17;
  fStack_84 = fVar22;
  local_80 = fVar18;
  local_78 = fVar19;
  fStack_74 = fVar23;
  if (iVar12 == 0) {
    uVar6 = CONCAT44(fVar23,fVar19);
    uVar5 = CONCAT44(fStack_7c,fVar18);
    uVar4 = CONCAT44(fVar22,fVar17);
    uVar3 = CONCAT44(fStack_8c,fVar16);
    uVar2 = CONCAT44(fVar14,fVar15);
    uVar24 = CONCAT44(fStack_9c,fVar21);
  }
  else {
    iVar7 = iVar12 + 100;
    iVar8 = (uint)(*(uint *)(iVar12 + 0xc4) < *(uint *)(iVar12 + 200)) * 0x30;
    local_40 = *(undefined4 *)(iVar8 + 8 + iVar7);
    local_58 = *(float *)(iVar8 + 0x20 + iVar7);
    fVar21 = *(float *)(iVar8 + 0x1c + iVar7);
    local_5c = *(float *)(iVar8 + 0x10 + iVar7);
    fVar15 = *(float *)(iVar8 + 0xc + iVar7);
    pfVar9 = (float *)(iVar8 + iVar7);
    local_60 = *pfVar9;
    local_50 = pfVar9[1];
    local_4c = pfVar9[5];
    local_3c = pfVar9[6];
    local_48 = pfVar9[9];
    local_38 = pfVar9[10];
    fVar23 = pfVar9[0xb];
    local_54 = -0.0 - (fVar23 * local_58 + fVar21 * local_5c + fVar15 * local_60);
    local_44 = -0.0 - (fVar23 * pfVar9[9] + fVar21 * pfVar9[5] + fVar15 * local_50);
    local_34 = -0.0 - (fVar23 * pfVar9[10] + fVar21 * pfVar9[6] + fVar15 * pfVar9[2]);
    puVar10 = (undefined8 *)FUN_0040d4db(&local_a0,&local_60);
    uVar24 = *puVar10;
    uVar2 = puVar10[1];
    uVar3 = puVar10[2];
    uVar4 = puVar10[3];
    uVar5 = puVar10[4];
    uVar6 = puVar10[5];
  }
  *(undefined8 *)(param_3 + 0x2c) = uVar24;
  *(undefined8 *)(param_3 + 0x34) = uVar2;
  *(undefined8 *)(param_3 + 0x3c) = uVar3;
  *(undefined8 *)(param_3 + 0x44) = uVar4;
  *(undefined8 *)(param_3 + 0x4c) = uVar5;
  *(undefined8 *)(param_3 + 0x54) = uVar6;
  FUN_005b64f0();
  if (iVar12 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
    uVar11 = InterlockedDecrement(piVar1 + 1);
    if ((uVar11 & 0x3fff) == 0) {
      if (0x4000 < (uVar11 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056f130();
  return;
}

