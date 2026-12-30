// FUN_00669180 at 00669180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00669180(float *param_1)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  int unaff_ESI;
  float *pfVar7;
  void *pvVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_38;
  uint local_34;
  float *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10 [4];
  
  DAT_007b872c = (*(float *)(unaff_ESI + 0x80) - *(float *)(unaff_ESI + 0x94)) * 100.0;
  DAT_007b8730 = (*(float *)(unaff_ESI + 0x84) - *(float *)(unaff_ESI + 0x98)) * 100.0;
  DAT_007b8734 = (*(float *)(unaff_ESI + 0x88) - *(float *)(unaff_ESI + 0x9c)) * 100.0;
  DAT_007b873c = (*(float *)(unaff_ESI + 0x94) - *(float *)(unaff_ESI + 0xa8)) * 100.0;
  DAT_007b8740 = (*(float *)(unaff_ESI + 0x98) - *(float *)(unaff_ESI + 0xac)) * 100.0;
  DAT_007b8744 = (*(float *)(unaff_ESI + 0x9c) - *(float *)(unaff_ESI + 0xb0)) * 100.0;
  _DAT_007b874c = (*(float *)(unaff_ESI + 0xa8) - *(float *)(unaff_ESI + 0xbc)) * 100.0;
  _DAT_007b8750 = (*(float *)(unaff_ESI + 0xac) - *(float *)(unaff_ESI + 0xc0)) * 100.0;
  _DAT_007b8754 = (*(float *)(unaff_ESI + 0xb0) - *(float *)(unaff_ESI + 0xc4)) * 100.0;
  _DAT_007b875c = (*(float *)(unaff_ESI + 0xbc) - *(float *)(unaff_ESI + 0x80)) * 100.0;
  _DAT_007b8760 = (*(float *)(unaff_ESI + 0xc0) - *(float *)(unaff_ESI + 0x84)) * 100.0;
  _DAT_007b8764 = (*(float *)(unaff_ESI + 0xc4) - *(float *)(unaff_ESI + 0x88)) * 100.0;
  local_38 = 0;
  bVar3 = false;
  local_34 = 0xffffffff;
  pfVar7 = (float *)&DAT_007b8770;
  pfVar4 = (float *)(unaff_ESI + 0x84);
  local_28 = (float *)0x4;
  do {
    uVar5 = local_34 - 2 & 3;
    pfVar6 = &DAT_007b872c + uVar5 * 4;
    fVar9 = FUN_0040d196(*pfVar6 * *pfVar6 + (&DAT_007b8730)[uVar5 * 4] * (&DAT_007b8730)[uVar5 * 4]
                         + (&DAT_007b8734)[uVar5 * 4] * (&DAT_007b8734)[uVar5 * 4]);
    pfVar1 = (float *)(unaff_ESI + 0x80 + (local_34 & 3) * 0x14);
    fVar12 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
    fVar11 = *pfVar6 * fVar12;
    *pfVar6 = fVar11;
    fVar10 = fVar12 * (&DAT_007b8730)[uVar5 * 4];
    fVar12 = fVar12 * (&DAT_007b8734)[uVar5 * 4];
    (&DAT_007b8730)[uVar5 * 4] = fVar10;
    (&DAT_007b8734)[uVar5 * 4] = fVar12;
    fVar13 = fVar12 * pfVar7[-0x10] - fVar10 * pfVar7[-0xf];
    pfVar7[-1] = fVar13;
    pfVar7[1] = fVar10 * pfVar7[-0x11] - fVar11 * pfVar7[-0x10];
    pfVar7[2] = 1.0;
    fVar12 = fVar11 * pfVar7[-0xf] - fVar12 * pfVar7[-0x11];
    *pfVar7 = fVar12;
    fVar12 = pfVar4[1] * pfVar7[1] + pfVar4[-1] * fVar13 + *pfVar4 * fVar12;
    pfVar7[2] = fVar12;
    fVar10 = (pfVar1[2] * pfVar7[1] + pfVar1[1] * *pfVar7 + *pfVar1 * pfVar7[-1]) - fVar12;
    if (0.0 < fVar10) {
      pfVar7[-1] = -0.0 - pfVar7[-1];
      *pfVar7 = -0.0 - *pfVar7;
      pfVar7[1] = -0.0 - pfVar7[1];
      pfVar7[2] = -0.0 - fVar12;
    }
    if (ABS(fVar10) < 0.01) {
      bVar3 = true;
    }
    if (0.0 <= pfVar7[2]) {
      local_38 = local_38 + 1;
    }
    local_34 = local_34 + 1;
    pfVar4 = pfVar4 + 5;
    pfVar7 = pfVar7 + 4;
    local_28 = (float *)((int)local_28 + -1);
  } while (local_28 != (float *)0x0);
  if (((bVar3) && (local_38 == 4)) || (local_38 < 5)) {
    switch(local_38) {
    case 0:
      bVar3 = true;
      break;
    case 4:
      return 2;
    }
    bVar2 = false;
    pvVar8 = (void *)0x0;
    local_28 = (float *)&DAT_007b8778;
    do {
      if ((*local_28 <= 0.05) || (bVar3)) {
        *(undefined4 *)(unaff_ESI + 0xcc) = 0;
        *(undefined4 *)(unaff_ESI + 0xb8) = 0;
        *(undefined4 *)(unaff_ESI + 0xa4) = 0;
        *(undefined4 *)(unaff_ESI + 0x90) = 0;
        pfVar4 = FUN_00668830(local_10,unaff_ESI,pvVar8,(void *)((int)pvVar8 + 1U & 3),
                              (int)pvVar8 + 2U & 3);
        fVar12 = *pfVar4;
        fVar10 = pfVar4[1];
        fVar11 = pfVar4[2];
        if ((!bVar2) ||
           (fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <
            *param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2])) {
          local_20 = *(undefined4 *)(unaff_ESI + 0x90);
          local_1c = *(undefined4 *)(unaff_ESI + 0xa4);
          local_18 = *(undefined4 *)(unaff_ESI + 0xb8);
          local_14 = *(undefined4 *)(unaff_ESI + 0xcc);
          *param_1 = fVar12;
          param_1[1] = fVar10;
          param_1[2] = fVar11;
          bVar2 = true;
        }
      }
      local_28 = local_28 + 4;
      pvVar8 = (void *)((int)pvVar8 + 1);
    } while ((int)local_28 < 0x7b87b8);
    *(undefined4 *)(unaff_ESI + 0x90) = local_20;
    *(undefined4 *)(unaff_ESI + 0xa4) = local_1c;
    *(undefined4 *)(unaff_ESI + 0xb8) = local_18;
    *(undefined4 *)(unaff_ESI + 0xcc) = local_14;
  }
  return 0;
}

