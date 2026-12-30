// FUN_00631200 at 00631200

/* WARNING: Removing unreachable block (ram,0x006314c2) */
/* WARNING: Removing unreachable block (ram,0x00631494) */
/* WARNING: Removing unreachable block (ram,0x006314f2) */

undefined4 FUN_00631200(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  int unaff_ESI;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint local_4c;
  float local_44;
  float local_40;
  float local_3c;
  
  fVar11 = 0.0;
  if (*(float *)(*(int *)(unaff_ESI + 0x150) + 0xd8) != 0.0) {
    if (*(int *)(unaff_ESI + 0x168) == 0) {
      if (*(int *)(unaff_ESI + 0x16c) == 0) {
        local_44 = *(float *)(unaff_ESI + 0x180);
        local_40 = *(float *)(unaff_ESI + 0x184);
        local_3c = *(float *)(unaff_ESI + 0x188);
      }
      else {
        local_44 = 0.0;
        local_40 = 0.0;
        local_3c = 0.0;
      }
      fVar12 = 0.0;
      fVar13 = 0.0;
    }
    else {
      if (*(int *)(unaff_ESI + 0x16c) == 0) {
        local_44 = *(float *)(unaff_ESI + 0x170);
        local_40 = *(float *)(unaff_ESI + 0x174);
        local_3c = *(float *)(unaff_ESI + 0x178);
      }
      else {
        local_44 = 0.0;
        local_40 = 0.0;
        local_3c = fVar11;
      }
      fVar13 = (float)*(int *)(unaff_ESI + 0x160);
      if (*(int *)(unaff_ESI + 0x160) < 0) {
        fVar13 = fVar13 + 4.2949673e+09;
      }
      fVar13 = 1.0 / fVar13;
      fVar11 = *(float *)(unaff_ESI + 400) * fVar13;
      fVar12 = *(float *)(unaff_ESI + 0x194) * fVar13;
      fVar13 = *(float *)(unaff_ESI + 0x198) * fVar13;
    }
    if (*(uint *)(unaff_ESI + 0x140) < DAT_007698c0) {
      if (*(uint *)(unaff_ESI + 0x144) < DAT_007698c0) {
        uVar7 = (uint)(*(uint *)(unaff_ESI + 0x140) < *(uint *)(unaff_ESI + 0x144));
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    fVar2 = *(float *)(unaff_ESI + 0x138 + uVar7 * 4);
    pfVar1 = (float *)(*(int *)(unaff_ESI + 0x148) + 0x14c);
    if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
      local_44 = 100000.0;
      local_40 = 100000.0;
      local_3c = 100000.0;
    }
    else {
      *(undefined4 *)(unaff_ESI + 0x234) = *(undefined4 *)(unaff_ESI + 0x21c);
    }
    if (*(int *)(unaff_ESI + 0x234) < 1) {
      *(undefined4 *)(unaff_ESI + 0x164) = 0;
      return 0;
    }
    fVar9 = FUN_0040d196(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11);
    uVar7 = *(uint *)(unaff_ESI + 0x160);
    fVar9 = (float10)1 / (fVar9 + (float10)1.1920929e-07);
    fVar2 = (float)(int)uVar7;
    if ((int)uVar7 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_4c = (uint)(longlong)ROUND(fVar2 * *(float *)(*(int *)(unaff_ESI + 0x150) + 0xd8) * 33.0);
    if (local_4c <= uVar7) {
      uVar7 = local_4c;
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(int *)(unaff_ESI + 0x234) = *(int *)(unaff_ESI + 0x234) + -1;
      uVar8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
      fVar4 = (float)(uVar8 >> 0x10 & 0x7fff) * 3.0517578e-05;
      uVar8 = uVar8 * 0x343fd + 0x269ec3;
      fVar5 = (float)(uVar8 >> 0x10 & 0x7fff) * 3.0517578e-05;
      DAT_0076b4a8 = uVar8 * 0x343fd + 0x269ec3;
      fVar6 = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 3.0517578e-05;
      fVar10 = FUN_0040d196(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
      fVar3 = (float)((float10)1 / (fVar10 + (float10)1.1920929e-07));
      fVar2 = *(float *)(*(int *)(unaff_ESI + 0x148) + 0x144);
      FUN_00630e20((fVar3 * fVar4 * (float)((float10)fVar12 * fVar9) -
                   fVar3 * fVar5 * (float)(fVar9 * (float10)fVar13)) * fVar2 + local_44,
                   ((float)(fVar9 * (float10)fVar13) * fVar3 * fVar6 -
                   fVar3 * fVar4 * (float)((float10)fVar11 * fVar9)) * fVar2 + local_40,
                   (fVar3 * fVar5 * (float)((float10)fVar11 * fVar9) -
                   (float)((float10)fVar12 * fVar9) * fVar3 * fVar6) * fVar2 + local_3c);
      local_44 = fVar11 + local_44;
      local_40 = fVar12 + local_40;
      local_3c = fVar13 + local_3c;
    }
  }
  return 1;
}

