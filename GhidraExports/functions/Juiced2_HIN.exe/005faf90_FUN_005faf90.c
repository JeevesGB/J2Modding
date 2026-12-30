// FUN_005faf90 at 005faf90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * __thiscall FUN_005faf90(void *this,float *param_1,int param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  float *in_EAX;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [16];
  
  param_1[10] = 1.0;
  param_1[5] = 1.0;
  *param_1 = 1.0;
  fVar21 = *(float *)((int)this + 0x9c);
  fVar18 = *(float *)((int)this + 0xa4);
  param_1[8] = 0.0;
  param_1[4] = 0.0;
  param_1[9] = 0.0;
  param_1[1] = 0.0;
  param_1[6] = 0.0;
  param_1[2] = 0.0;
  param_1[0xb] = 0.0;
  param_1[7] = 0.0;
  param_1[3] = 0.0;
  fVar11 = FUN_0040d196(fVar21 * fVar21 + fVar18 * fVar18);
  fVar12 = (float10)1 / (fVar11 + (float10)1.1920929e-07);
  fVar13 = *param_3 - *in_EAX;
  fVar19 = param_3[2] - in_EAX[2];
  fVar16 = param_3[1] - in_EAX[1];
  fVar11 = FUN_0040d196(fVar13 * fVar13 + fVar19 * fVar19 + fVar16 * fVar16);
  fVar14 = (float)((float10)1 / (fVar11 + (float10)1.1920929e-07));
  fVar13 = fVar13 * fVar14;
  fVar16 = fVar16 * fVar14;
  fVar19 = fVar19 * fVar14;
  *(float *)((int)this + 100) = fVar13;
  *(float *)((int)this + 0x68) = fVar16;
  fVar14 = fVar13 * (float)((float10)fVar21 * fVar12) + fVar19 * (float)(fVar12 * (float10)fVar18) +
           fVar16 * (float)((float10)0.0 * fVar12);
  local_d4 = (float)((float10)fVar21 * fVar12) - fVar13 * fVar14;
  *(float *)((int)this + 0x6c) = fVar19;
  local_cc = (float)(fVar12 * (float10)fVar18) - fVar19 * fVar14;
  fVar14 = (float)((float10)0.0 * fVar12) - fVar16 * fVar14;
  fVar11 = FUN_0040d196(local_d4 * local_d4 + local_cc * local_cc + fVar14 * fVar14);
  fVar21 = (float)((float10)1 / fVar11);
  local_d4 = local_d4 * fVar21;
  fVar14 = fVar14 * fVar21;
  local_cc = local_cc * fVar21;
  fVar15 = fVar19 * fVar14 - fVar16 * local_cc;
  fVar20 = fVar16 * local_d4 - fVar13 * fVar14;
  fVar17 = fVar13 * local_cc - fVar19 * local_d4;
  fVar11 = FUN_0040d196(fVar15 * fVar15 + fVar20 * fVar20 + fVar17 * fVar17);
  fVar21 = (float)((float10)1 / fVar11);
  fVar15 = fVar15 * fVar21;
  fVar17 = fVar17 * fVar21;
  fVar20 = fVar20 * fVar21;
  fVar11 = FUN_0040d196(local_cc * local_cc + fVar14 * fVar14 + local_d4 * local_d4);
  fVar21 = *in_EAX;
  fVar18 = in_EAX[1];
  *param_1 = fVar15;
  local_44 = 1.0;
  local_6c = 1.0;
  local_50 = 0.0;
  local_70 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  param_1[4] = fVar17;
  param_1[8] = fVar20;
  param_1[3] = fVar21;
  param_1[7] = fVar18;
  local_d0 = (float)((float10)1 / fVar11);
  local_d4 = local_d0 * local_d4;
  local_cc = local_d0 * local_cc;
  local_d0 = local_d0 * fVar14;
  param_1[9] = local_cc;
  param_1[2] = fVar13;
  param_1[6] = fVar16;
  param_1[10] = fVar19;
  fVar14 = in_EAX[2];
  param_1[1] = local_d4;
  param_1[5] = local_d0;
  param_1[0xb] = fVar14;
  bVar5 = true;
  puVar9 = (undefined4 *)(param_2 + 0x1a4);
  puVar10 = local_40;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  local_a4 = -0.0 - (fVar14 * fVar20 + fVar18 * fVar17 + fVar21 * fVar15);
  fVar2 = param_3[2];
  local_84 = -0.0 - (fVar14 * fVar19 + fVar18 * fVar16 + fVar21 * fVar13);
  fVar3 = *param_3;
  fVar4 = param_3[1];
  local_94 = -0.0 - (fVar14 * local_cc + fVar18 * local_d0 + fVar21 * local_d4);
  local_b0 = fVar15;
  local_ac = fVar17;
  local_a8 = fVar20;
  local_a0 = local_d4;
  local_9c = local_d0;
  local_98 = local_cc;
  local_90 = fVar13;
  local_8c = fVar16;
  local_88 = fVar19;
  FUN_005a92c0(&local_b0,local_80);
  fVar21 = 1.0;
  local_d4 = local_d4 * _DAT_007940e8;
  local_d0 = local_d0 * _DAT_007940e8;
  local_c8 = 0.0;
  iVar7 = 100;
  iVar8 = 0;
  local_cc = _DAT_007940e8 * local_cc;
  fVar18 = fVar3;
  fVar14 = fVar4;
  fVar13 = fVar2;
  do {
    if (iVar7 == 0) break;
    if ((-1.0 / (fVar13 * local_48 + fVar14 * local_4c + fVar21 * local_44 + local_50 * fVar18)) *
        (fVar21 * local_64 + fVar13 * local_68 + fVar14 * local_6c + local_70 * fVar18) <=
        DAT_0078b7c8) {
      fVar18 = fVar18 - local_d4;
      fVar13 = fVar13 - local_cc;
      fVar14 = fVar14 - local_d0;
      fVar21 = fVar21 - local_c8;
    }
    else {
      iVar8 = iVar8 + 1;
      if (iVar8 == 1) {
        fVar18 = local_d4 + fVar18;
        fVar14 = local_d0 + fVar14;
        fVar13 = local_cc + fVar13;
        fVar21 = local_c8 + fVar21;
        local_d0 = local_d0 * 0.1;
        local_d4 = local_d4 * 0.1;
        local_cc = local_cc * 0.1;
        local_c8 = local_c8 * 0.1;
      }
      else {
        fVar18 = local_d4 + fVar18;
        fVar14 = local_d0 + fVar14;
        fVar13 = local_cc + fVar13;
        fVar21 = local_c8 + fVar21;
        bVar5 = false;
      }
    }
    iVar7 = iVar7 + -1;
  } while (bVar5);
  if ((_DAT_007d6308 & 1) == 0) {
    _DAT_007d6308 = _DAT_007d6308 | 1;
    _DAT_007d62f8 = fVar18 - fVar3;
    _DAT_007d62fc = fVar14 - fVar4;
    _DAT_007d6300 = fVar13 - fVar2;
    _DAT_007d6304 = fVar21 - 1.0;
  }
  iVar7 = *(int *)(*(int *)(param_2 + 4) + 4);
  param_1[3] = (fVar3 - fVar18) + param_1[3];
  piVar1 = (int *)(iVar7 + 4 + param_2);
  param_1[7] = (fVar4 - fVar14) + param_1[7];
  param_1[0xb] = (fVar2 - fVar13) + param_1[0xb];
  uVar6 = InterlockedDecrement(piVar1 + 1);
  if ((uVar6 & 0x3fff) == 0) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  return param_1;
}

