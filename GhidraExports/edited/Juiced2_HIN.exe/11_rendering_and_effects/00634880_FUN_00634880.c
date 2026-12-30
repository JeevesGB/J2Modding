// FUN_00634880 at 00634880

/* WARNING: Removing unreachable block (ram,0x00634b3a) */
/* WARNING: Removing unreachable block (ram,0x00634ae0) */
/* WARNING: Removing unreachable block (ram,0x00634906) */
/* WARNING: Removing unreachable block (ram,0x00634b0f) */
/* WARNING: Removing unreachable block (ram,0x00634b98) */

void __thiscall FUN_00634880(void *this,float param_1)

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
  int iVar14;
  float *pfVar15;
  uint uVar16;
  float in_XMM3_Da;
  
  fVar2 = *(float *)((int)this + 0x194);
  fVar3 = *(float *)((int)this + 0x198);
  fVar4 = *(float *)((int)this + 0x1b0);
  fVar5 = *(float *)((int)this + 0x1b4);
  uVar12 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
  *in_EAX = *(float *)((int)this + 0x1ac) + *(float *)((int)this + 400) * in_XMM3_Da;
  in_EAX[1] = fVar4 + fVar2 * in_XMM3_Da;
  in_EAX[2] = fVar5 + fVar3 * in_XMM3_Da;
  uVar16 = DAT_007698c0;
  iVar14 = *(int *)((int)this + 0x28);
  fVar2 = ((float)(uVar12 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5) *
          *(float *)(*(int *)((int)this + 0x148) + 0x144) + *(float *)((int)this + 0x178);
  if (iVar14 == 0) {
    in_EAX[4] = *(float *)((int)this + 0x168);
    in_EAX[5] = *(float *)((int)this + 0x16c);
    in_EAX[6] = *(float *)((int)this + 0x170);
  }
  else {
    iVar1 = iVar14 + 100;
    if (*(uint *)(iVar14 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(iVar14 + 200) < DAT_007698c0) {
        uVar13 = (uint)(*(uint *)(iVar14 + 0xc4) < *(uint *)(iVar14 + 200));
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
    iVar14 = uVar13 * 0x30;
    fVar6 = *(float *)(iVar14 + 0x14 + iVar1);
    pfVar15 = (float *)(iVar14 + iVar1);
    fVar7 = pfVar15[4];
    fVar8 = pfVar15[6];
    fVar9 = pfVar15[8];
    fVar10 = pfVar15[9];
    fVar11 = pfVar15[10];
    in_EAX[4] = *(float *)(iVar14 + 4 + iVar1) * fVar3 + *(float *)(iVar14 + 8 + iVar1) * fVar4 +
                fVar5 * *pfVar15;
    in_EAX[5] = fVar7 * fVar5 + fVar6 * fVar3 + fVar8 * fVar4;
    in_EAX[6] = fVar9 * fVar5 + fVar10 * fVar3 + fVar11 * fVar4;
  }
  fVar3 = *(float *)((int)this + 0x194);
  fVar4 = *(float *)((int)this + 400);
  fVar5 = *(float *)(*(int *)((int)this + 0x148) + 0x114);
  in_EAX[6] = *(float *)((int)this + 0x198) * fVar5 + in_EAX[6] * fVar2;
  in_EAX[5] = fVar3 * fVar5 + in_EAX[5] * fVar2;
  in_EAX[4] = fVar4 * fVar5 + in_EAX[4] * fVar2;
  if (*(uint *)((int)this + 0x140) < uVar16) {
    if (*(uint *)((int)this + 0x144) < uVar16) {
      uVar16 = (uint)(*(uint *)((int)this + 0x140) < *(uint *)((int)this + 0x144));
    }
    else {
      uVar16 = 0;
    }
  }
  else {
    uVar16 = 1;
  }
  in_EAX[0x16] = *(float *)((int)this + uVar16 * 4 + 0x138);
  uVar16 = uVar12 * 0x343fd + 0x269ec3;
  uVar12 = uVar16 * 0x343fd + 0x269ec3;
  uVar13 = uVar12 * 0x343fd + 0x269ec3;
  in_EAX[0x18] = (float)(uVar13 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5;
  in_EAX[0x19] = (float)(uVar12 >> 0x10 & 0x7fff) * 3.0517578e-05;
  DAT_0076b4a8 = uVar13 * 0x343fd + 0x269ec3;
  uVar12 = DAT_0076b4a8 >> 0x10;
  in_EAX[0x1a] = (float)(uVar16 >> 0x10 & 0x7fff) * 3.0517578e-05 - 0.5;
  fVar2 = *(float *)(*(int *)((int)this + 0x148) + 0x130);
  in_EAX[10] = -1.0;
  in_EAX[0xb] = 0.0;
  in_EAX[0x21] = 1.0 - (float)(uVar12 & 0x7fff) * (1.0 - fVar2) * 3.0517578e-05;
  if (in_EAX[0x14] < 0.0) {
    *(int *)((int)this + 0x1a0) = *(int *)((int)this + 0x1a0) + 1;
  }
  in_EAX[0x14] = param_1;
  in_EAX[0x15] = param_1;
  return;
}

