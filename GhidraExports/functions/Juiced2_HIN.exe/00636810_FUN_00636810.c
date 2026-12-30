// FUN_00636810 at 00636810

/* WARNING: Removing unreachable block (ram,0x00636b16) */
/* WARNING: Removing unreachable block (ram,0x00636912) */
/* WARNING: Removing unreachable block (ram,0x00636840) */
/* WARNING: Removing unreachable block (ram,0x00636871) */
/* WARNING: Removing unreachable block (ram,0x00636ae7) */
/* WARNING: Removing unreachable block (ram,0x00636b45) */

void __thiscall FUN_00636810(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_EAX;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  float in_XMM3_Da;
  
  uVar12 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
  uVar13 = uVar12 * 0x343fd + 0x269ec3;
  fVar2 = *(float *)((int)this + 0x194);
  fVar3 = *(float *)((int)this + 0x198);
  fVar4 = *(float *)((int)this + 0x1b4);
  fVar5 = *(float *)((int)this + 0x1b0);
  uVar14 = uVar13 * 0x343fd + 0x269ec3;
  *in_EAX = *(float *)((int)this + 0x1ac) + *(float *)((int)this + 400) * in_XMM3_Da +
            (float)(uVar13 >> 0x10 & 0x7fff) * 0.00076293945;
  in_EAX[1] = fVar5 + fVar2 * in_XMM3_Da;
  in_EAX[2] = fVar4 + fVar3 * in_XMM3_Da + (float)(uVar12 >> 0x10 & 0x7fff) * 3.0517578e-05 * 25.0;
  uVar12 = DAT_007698c0;
  iVar15 = *(int *)((int)this + 0x28);
  fVar2 = ((float)(uVar14 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5) *
          *(float *)(*(int *)((int)this + 0x148) + 0x144) + *(float *)((int)this + 0x178);
  if (iVar15 == 0) {
    in_EAX[4] = *(float *)((int)this + 0x168);
    in_EAX[5] = *(float *)((int)this + 0x16c);
    in_EAX[6] = *(float *)((int)this + 0x170);
  }
  else {
    iVar1 = iVar15 + 100;
    if (*(uint *)(iVar15 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(iVar15 + 200) < DAT_007698c0) {
        uVar13 = (uint)(*(uint *)(iVar15 + 0xc4) < *(uint *)(iVar15 + 200));
      }
      else {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 1;
    }
    fVar3 = *(float *)((int)this + 0x16c);
    fVar4 = *(float *)((int)this + 0x170);
    fVar5 = *(float *)((int)this + 0x168);
    iVar15 = uVar13 * 0x30;
    fVar6 = *(float *)(iVar15 + 0x14 + iVar1);
    pfVar16 = (float *)(iVar15 + iVar1);
    fVar7 = pfVar16[4];
    fVar8 = pfVar16[6];
    fVar9 = pfVar16[8];
    fVar10 = pfVar16[9];
    fVar11 = pfVar16[10];
    in_EAX[4] = *(float *)(iVar15 + 4 + iVar1) * fVar3 + *(float *)(iVar15 + 8 + iVar1) * fVar4 +
                *pfVar16 * fVar5;
    in_EAX[5] = fVar7 * fVar5 + fVar6 * fVar3 + fVar8 * fVar4;
    in_EAX[6] = fVar9 * fVar5 + fVar10 * fVar3 + fVar11 * fVar4;
  }
  fVar3 = *(float *)((int)this + 0x194);
  fVar4 = *(float *)((int)this + 400);
  fVar5 = *(float *)(*(int *)((int)this + 0x148) + 0x114);
  in_EAX[6] = *(float *)((int)this + 0x198) * fVar5 + in_EAX[6] * fVar2;
  in_EAX[5] = fVar3 * fVar5 + in_EAX[5] * fVar2;
  in_EAX[4] = fVar4 * fVar5 + in_EAX[4] * fVar2;
  if (*(uint *)((int)this + 0x140) < uVar12) {
    if (*(uint *)((int)this + 0x144) < uVar12) {
      uVar12 = (uint)(*(uint *)((int)this + 0x140) < *(uint *)((int)this + 0x144));
    }
    else {
      uVar12 = 0;
    }
  }
  else {
    uVar12 = 1;
  }
  in_EAX[0x16] = *(float *)((int)this + uVar12 * 4 + 0x138);
  uVar12 = uVar14 * 0x343fd + 0x269ec3;
  uVar13 = uVar12 * 0x343fd + 0x269ec3;
  DAT_0076b4a8 = uVar13 * 0x343fd + 0x269ec3;
  uVar14 = DAT_0076b4a8 >> 0x10;
  in_EAX[0x1a] = (float)(uVar12 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5;
  in_EAX[0x18] = (float)(uVar14 & 0x7fff) * 3.0517578e-05 - 0.5;
  in_EAX[0x19] = (float)(uVar13 >> 0x10 & 0x7fff) * 3.0517578e-05;
  in_EAX[0x25] = *(float *)(*(int *)((int)this + 0x148) + 0x158) *
                 *(float *)(*(int *)((int)this + 0x148) + 0x104);
  in_EAX[0xb] = 0.0;
  in_EAX[10] = -1.0;
  in_EAX[0x14] = param_1;
  in_EAX[0x15] = param_1;
  return;
}

