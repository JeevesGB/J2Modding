// FUN_005e5850 at 005e5850

/* WARNING: Removing unreachable block (ram,0x005e5a3d) */
/* WARNING: Removing unreachable block (ram,0x005e59db) */
/* WARNING: Removing unreachable block (ram,0x005e5976) */
/* WARNING: Removing unreachable block (ram,0x005e590d) */
/* WARNING: Removing unreachable block (ram,0x005e58d4) */
/* WARNING: Removing unreachable block (ram,0x005e5946) */
/* WARNING: Removing unreachable block (ram,0x005e59a6) */
/* WARNING: Removing unreachable block (ram,0x005e5a10) */
/* WARNING: Removing unreachable block (ram,0x005e5a69) */

void FUN_005e5850(float param_1,float *param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *unaff_ESI;
  float *unaff_EDI;
  float in_XMM0_Da;
  float fVar8;
  
  fVar8 = in_XMM0_Da - param_1;
  iVar6 = (int)param_2 - in_EAX;
  iVar7 = param_3 - in_EAX;
  pfVar5 = (float *)(param_3 + 4);
  iVar1 = (int)param_2 - param_3;
  param_3 = 4;
  pfVar4 = (float *)(in_EAX + 8);
  do {
    uVar2 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
    uVar3 = uVar2 * 0x343fd + 0x269ec3;
    pfVar4[-2] = (float)(uVar2 >> 0x10 & 0x7fff) * (*unaff_ESI - *unaff_EDI) * 3.0517578e-05 +
                 *unaff_EDI;
    uVar2 = uVar3 * 0x343fd + 0x269ec3;
    pfVar4[-1] = (float)(uVar3 >> 0x10 & 0x7fff) * (unaff_ESI[1] - unaff_EDI[1]) * 3.0517578e-05 +
                 unaff_EDI[1];
    uVar3 = uVar2 * 0x343fd + 0x269ec3;
    *pfVar4 = (float)(uVar2 >> 0x10 & 0x7fff) * (unaff_ESI[2] - unaff_EDI[2]) * 3.0517578e-05 +
              unaff_EDI[2];
    uVar2 = uVar3 * 0x343fd + 0x269ec3;
    *param_2 = (float)(uVar3 >> 0x10 & 0x7fff) * fVar8 * 3.0517578e-05 + param_1;
    *(float *)((int)pfVar5 + iVar1) =
         (float)(uVar2 >> 0x10 & 0x7fff) * fVar8 * 3.0517578e-05 + param_1;
    uVar2 = uVar2 * 0x343fd + 0x269ec3;
    *(float *)((int)pfVar4 + iVar6) =
         (float)(uVar2 >> 0x10 & 0x7fff) * fVar8 * 3.0517578e-05 + param_1;
    uVar2 = uVar2 * 0x343fd + 0x269ec3;
    pfVar5[-1] = (float)(uVar2 >> 0x10 & 0x7fff) * 0.00019174194;
    uVar2 = uVar2 * 0x343fd + 0x269ec3;
    *pfVar5 = (float)(uVar2 >> 0x10 & 0x7fff) * 0.00019174194;
    DAT_0076b4a8 = uVar2 * 0x343fd + 0x269ec3;
    param_2 = param_2 + 3;
    *(float *)((int)pfVar4 + iVar7) = (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * 0.00019174194;
    pfVar5 = pfVar5 + 3;
    param_3 = param_3 + -1;
    pfVar4 = pfVar4 + 3;
  } while (param_3 != 0);
  return;
}

