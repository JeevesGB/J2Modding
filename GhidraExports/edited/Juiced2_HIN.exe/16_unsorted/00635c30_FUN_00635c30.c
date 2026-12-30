// FUN_00635c30 at 00635c30

/* WARNING: Removing unreachable block (ram,0x00635f10) */
/* WARNING: Removing unreachable block (ram,0x00635df2) */
/* WARNING: Removing unreachable block (ram,0x00635e35) */
/* WARNING: Removing unreachable block (ram,0x00635f54) */

void FUN_00635c30(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *unaff_ESI;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float local_40;
  
  if ((unaff_ESI[0x82] == 0) ||
     ((float)unaff_ESI[0x70] + (float)unaff_ESI[0x6f] < *(float *)(unaff_ESI[0x52] + 0x14c))) {
    unaff_ESI[0x82] = 0;
  }
  if (unaff_ESI[0x82] == 0) {
    if (unaff_ESI[0x6e] != 0) {
      FUN_00635bc0(unaff_ESI,DAT_007a0f64);
      (**(code **)(*unaff_ESI + 0x34))(DAT_007a0f64);
      FUN_00635bc0(unaff_ESI,DAT_007a0f64);
      (**(code **)(*unaff_ESI + 0x2c))(DAT_007a0f64);
    }
    unaff_ESI[0x6e] = 0;
    return;
  }
  if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
    if ((uint)unaff_ESI[99] < DAT_007698c0) {
      uVar8 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 1;
  }
  if ((uint)unaff_ESI[0x6c] < DAT_007698c0) {
    if ((uint)unaff_ESI[0x6d] < DAT_007698c0) {
      uVar9 = (uint)((uint)unaff_ESI[0x6c] < (uint)unaff_ESI[0x6d]);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 1;
  }
  if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
    if ((uint)unaff_ESI[99] < DAT_007698c0) {
      uVar10 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 1;
  }
  if ((uint)unaff_ESI[0x6c] < DAT_007698c0) {
    if ((uint)unaff_ESI[0x6d] < DAT_007698c0) {
      uVar11 = (uint)((uint)unaff_ESI[0x6c] < (uint)unaff_ESI[0x6d]);
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar11 = 1;
  }
  fVar24 = (float)unaff_ESI[uVar8 * 4 + 0x5c] - (float)unaff_ESI[uVar9 * 4 + 0x66];
  fVar20 = (float)unaff_ESI[uVar10 * 4 + 0x5a] - (float)unaff_ESI[uVar11 * 4 + 100];
  fVar16 = FUN_0040d196(fVar20 * fVar20 + fVar24 * fVar24);
  fVar17 = (float10)1;
  fVar2 = (float)(fVar17 / (fVar16 + (float10)1.1920929e-07));
  fVar20 = fVar2 * fVar20;
  if (unaff_ESI[0x87] == 0) {
    uVar8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
    local_40 = (float)unaff_ESI[0x59] - (float)(uVar8 >> 0x10 & 0x7fff) * 3.0517578e-05;
    DAT_0076b4a8 = uVar8 * 0x343fd + 0x269ec3;
    fVar21 = (float)unaff_ESI[0x59] - (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 3.0517578e-05;
  }
  else {
    fVar21 = (float)unaff_ESI[0x59];
    local_40 = fVar21;
  }
  uVar8 = DAT_0076b4a8;
  local_40 = fVar24 * fVar2 * local_40;
  iVar3 = unaff_ESI[0x52];
  unaff_ESI[0x79] = *(int *)(iVar3 + 0xd0);
  unaff_ESI[0x7a] = *(int *)(iVar3 + 0xd4);
  unaff_ESI[0x7b] = *(int *)(iVar3 + 0xd8);
  unaff_ESI[0x7c] = *(int *)(iVar3 + 0xdc);
  iVar3 = unaff_ESI[0x52];
  unaff_ESI[0x7d] = *(int *)(iVar3 + 0xd0);
  unaff_ESI[0x7e] = *(int *)(iVar3 + 0xd4);
  unaff_ESI[0x7f] = *(int *)(iVar3 + 0xd8);
  unaff_ESI[0x80] = *(int *)(iVar3 + 0xdc);
  if (unaff_ESI[0x6e] == 0) {
    unaff_ESI[0x70] = 0;
    unaff_ESI[0x6f] = 0;
  }
  if (unaff_ESI[0x87] == 0) {
    uVar8 = uVar8 * 0x343fd + 0x269ec3;
    DAT_0076b4a8 = uVar8 * 0x343fd + 0x269ec3;
    uVar9 = DAT_0076b4a8 >> 0x10;
    unaff_ESI[0x7c] =
         (int)(float)((fVar17 - (float10)(uVar8 >> 0x10 & 0x7fff) * (float10)7.6293945e-06) *
                     (float10)(float)unaff_ESI[0x6f]);
    fVar17 = (fVar17 - (float10)(uVar9 & 0x7fff) * (float10)7.6293945e-06) *
             (float10)(float)unaff_ESI[0x70];
  }
  else {
    unaff_ESI[0x7c] = unaff_ESI[0x6f];
    fVar17 = (float10)(float)unaff_ESI[0x70];
  }
  fVar2 = (float)unaff_ESI[0x85];
  unaff_ESI[0x80] = (int)(float)fVar17;
  fVar24 = (float)unaff_ESI[0x84];
  fVar22 = (float)unaff_ESI[0x83];
  fVar21 = -0.0 - fVar20 * fVar21;
  fVar17 = FUN_0040101d(fVar22);
  fVar16 = FUN_0040100c(fVar22);
  fVar25 = (float)fVar17 * 0.0 - fVar21 * (float)fVar16;
  fVar22 = fVar21 * (float)fVar17 + (float)fVar16 * 0.0;
  fVar17 = FUN_0040101d(fVar24);
  fVar16 = FUN_0040100c(fVar24);
  fVar24 = fVar22 * (float)fVar16 + (float)fVar17 * local_40;
  fVar18 = FUN_0040101d(fVar2);
  fVar19 = FUN_0040100c(fVar2);
  if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
    if ((uint)unaff_ESI[99] < DAT_007698c0) {
      uVar8 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = 1;
  }
  fVar2 = (float)unaff_ESI[uVar8 * 4 + 0x5b];
  fVar1 = (float)unaff_ESI[uVar8 * 4 + 0x5c];
  unaff_ESI[0x71] =
       (int)((float)unaff_ESI[uVar8 * 4 + 0x5a] + ((float)fVar18 * fVar24 - fVar25 * (float)fVar19))
  ;
  unaff_ESI[0x73] = (int)(fVar1 + (fVar22 * (float)fVar17 - (float)fVar16 * local_40));
  unaff_ESI[0x72] = (int)(fVar2 + fVar25 * (float)fVar18 + (float)fVar19 * fVar24);
  fVar24 = (float)unaff_ESI[0x84];
  fVar2 = (float)unaff_ESI[0x85];
  fVar22 = (float)unaff_ESI[0x83];
  fVar17 = FUN_0040101d(fVar22);
  fVar16 = FUN_0040100c(fVar22);
  fVar22 = (float)fVar17 * 0.0 - fVar21 * (float)fVar16;
  fVar21 = fVar21 * (float)fVar17 + (float)fVar16 * 0.0;
  fVar17 = FUN_0040101d(fVar24);
  fVar16 = FUN_0040100c(fVar24);
  fVar24 = (float)fVar17 * local_40 + fVar21 * (float)fVar16;
  fVar18 = FUN_0040101d(fVar2);
  fVar19 = FUN_0040100c(fVar2);
  uVar9 = DAT_007698c0;
  fVar2 = (float)fVar19;
  uVar8 = unaff_ESI[99];
  if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
    if (uVar8 < DAT_007698c0) {
      uVar10 = (uint)((uint)unaff_ESI[0x62] < uVar8);
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 1;
  }
  fVar25 = (float)unaff_ESI[uVar10 * 4 + 0x5b];
  fVar1 = (float)unaff_ESI[uVar10 * 4 + 0x5c];
  unaff_ESI[0x75] =
       (int)((float)unaff_ESI[uVar10 * 4 + 0x5a] - ((float)fVar18 * fVar24 - fVar22 * fVar2));
  unaff_ESI[0x76] = (int)(fVar25 - (fVar2 * fVar24 + fVar22 * (float)fVar18));
  unaff_ESI[0x77] = (int)(fVar1 - (fVar21 * (float)fVar17 - (float)fVar16 * local_40));
  if (unaff_ESI[0x6e] == 0) {
    dVar23 = (double)fVar20;
    FUN_006d357a(uVar8,uVar9);
    uVar7 = DAT_007a0f64;
    pcVar4 = *(code **)(*unaff_ESI + 0x30);
    unaff_ESI[0x58] = (int)(float)dVar23;
    (*pcVar4)(uVar7);
    FUN_00635bc0(unaff_ESI,DAT_007a0f64);
    (**(code **)(*unaff_ESI + 0x2c))(DAT_007a0f64);
  }
  else {
    (**(code **)(*unaff_ESI + 0x2c))(DAT_007a0f64);
    if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
      if ((uint)unaff_ESI[99] < DAT_007698c0) {
        uVar8 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
      }
      else {
        uVar8 = 0;
      }
    }
    else {
      uVar8 = 1;
    }
    if ((uint)unaff_ESI[0x6c] < DAT_007698c0) {
      if ((uint)unaff_ESI[0x6d] < DAT_007698c0) {
        uVar9 = (uint)((uint)unaff_ESI[0x6c] < (uint)unaff_ESI[0x6d]);
      }
      else {
        uVar9 = 0;
      }
    }
    else {
      uVar9 = 1;
    }
    if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
      if ((uint)unaff_ESI[99] < DAT_007698c0) {
        uVar10 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
      }
      else {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = 1;
    }
    if ((uint)unaff_ESI[0x6c] < DAT_007698c0) {
      if ((uint)unaff_ESI[0x6d] < DAT_007698c0) {
        uVar11 = (uint)((uint)unaff_ESI[0x6c] < (uint)unaff_ESI[0x6d]);
      }
      else {
        uVar11 = 0;
      }
    }
    else {
      uVar11 = 1;
    }
    if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
      if ((uint)unaff_ESI[99] < DAT_007698c0) {
        uVar13 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
      }
      else {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 1;
    }
    if ((uint)unaff_ESI[0x6c] < DAT_007698c0) {
      if ((uint)unaff_ESI[0x6d] < DAT_007698c0) {
        uVar14 = (uint)((uint)unaff_ESI[0x6c] < (uint)unaff_ESI[0x6d]);
      }
      else {
        uVar14 = 0;
      }
    }
    else {
      uVar14 = 1;
    }
    if ((uint)unaff_ESI[0x62] < DAT_007698c0) {
      if ((uint)unaff_ESI[99] < DAT_007698c0) {
        uVar15 = (uint)((uint)unaff_ESI[0x62] < (uint)unaff_ESI[99]);
      }
      else {
        uVar15 = 0;
      }
    }
    else {
      uVar15 = 1;
    }
    uVar5 = unaff_ESI[0x6d];
    uVar6 = unaff_ESI[0x6c];
    if (uVar6 < DAT_007698c0) {
      if (uVar5 < DAT_007698c0) {
        uVar12 = (uint)(uVar6 < uVar5);
      }
      else {
        uVar12 = 0;
      }
    }
    else {
      uVar12 = 1;
    }
    if (((float)unaff_ESI[uVar15 * 4 + 0x5c] - (float)unaff_ESI[uVar12 * 4 + 0x66]) *
        ((float)unaff_ESI[uVar13 * 4 + 0x5c] - (float)unaff_ESI[uVar14 * 4 + 0x66]) +
        ((float)unaff_ESI[uVar10 * 4 + 0x5a] - (float)unaff_ESI[uVar11 * 4 + 100]) *
        ((float)unaff_ESI[uVar8 * 4 + 0x5a] - (float)unaff_ESI[uVar9 * 4 + 100]) <= 10000.0)
    goto LAB_006364f0;
    dVar23 = (double)fVar2;
    FUN_006d357a(uVar6,uVar5);
    unaff_ESI[0x58] = (int)(float)dVar23;
  }
  FUN_00635bc0(unaff_ESI,DAT_007a0f64);
  (**(code **)(*unaff_ESI + 0x2c))(DAT_007a0f64);
LAB_006364f0:
  unaff_ESI[0x6e] = 1;
  return;
}

