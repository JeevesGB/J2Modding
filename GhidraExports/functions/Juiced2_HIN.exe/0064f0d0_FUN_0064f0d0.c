// FUN_0064f0d0 at 0064f0d0

/* WARNING: Removing unreachable block (ram,0x0064f270) */

void FUN_0064f0d0(float param_1)

{
  float *pfVar1;
  uint uVar2;
  int unaff_ESI;
  float fVar3;
  
  if ((*(float *)(unaff_ESI + 0x1088) <= DAT_0078baf0) &&
     (*(float *)(unaff_ESI + 0x108c) <= DAT_0078baf0)) {
    fVar3 = 0.0;
    if ((0.0 < *(float *)(unaff_ESI + 0x1080)) || (10.0 < *(float *)(unaff_ESI + 0xe88))) {
      uVar2 = *(uint *)(unaff_ESI + 0x10e4);
      if ((uVar2 & 3) == 0) {
        *(undefined4 *)(unaff_ESI + 0x107c) = 0;
        *(uint *)(unaff_ESI + 0x10e4) = uVar2 & 0xfffffffa | 2;
        if (((uVar2 & 0x3c000) == 0x8000) &&
           (FUN_0064f840(unaff_ESI), fVar3 < *(float *)(*(int *)(unaff_ESI + 0x1004) + 0x140))) {
          *(uint *)(unaff_ESI + 0x10e4) = uVar2 & 0xfffffffa | 6;
        }
      }
      goto LAB_0064f1a7;
    }
    fVar3 = *(float *)(*(int *)(unaff_ESI + 0x1004) + 0x140) * 1.01;
    if (fVar3 < *(float *)(unaff_ESI + 0x1090) || fVar3 == *(float *)(unaff_ESI + 0x1090))
    goto LAB_0064f1a7;
  }
  *(uint *)(unaff_ESI + 0x10e4) = *(uint *)(unaff_ESI + 0x10e4) & 0xfffffff8;
  *(undefined4 *)(unaff_ESI + 0x107c) = 0;
LAB_0064f1a7:
  uVar2 = *(uint *)(unaff_ESI + 0x10e4);
  if ((uVar2 & 2) != 0) {
    fVar3 = *(float *)(unaff_ESI + 0x107c) + param_1;
    *(float *)(unaff_ESI + 0x107c) = fVar3;
    pfVar1 = (float *)(*(int *)(unaff_ESI + 0x1004) + 0x188);
    if (*pfVar1 <= fVar3 && fVar3 != *pfVar1) {
      if (((uVar2 & 4) == 0) && ((int)(uVar2 << 0xe) >> 0x1c != 1)) {
        FUN_0064f840(unaff_ESI);
        *(float *)(unaff_ESI + 0x1090) = fVar3;
      }
      *(uint *)(unaff_ESI + 0x10e4) = uVar2 & 0xfffffff9 | 1;
    }
  }
  if ((((*(uint *)(unaff_ESI + 0x10e4) << 4 ^ *(uint *)(unaff_ESI + 0x10e4)) & 0x3c000) != 0) &&
     (*(float *)(*(int *)(unaff_ESI + 0x1004) + 0x14c) * DAT_0078baf0 <=
      *(float *)(unaff_ESI + 0x1090) * 9.549296)) {
    DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
    *(float *)(unaff_ESI + 0x10dc) = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 1.5258789e-06 + 0.05;
  }
  return;
}

