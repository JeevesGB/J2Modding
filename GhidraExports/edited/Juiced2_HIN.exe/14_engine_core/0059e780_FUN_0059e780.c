// FUN_0059e780 at 0059e780

void FUN_0059e780(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *in_EAX;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int unaff_ESI;
  float fVar14;
  float fVar15;
  
  fVar1 = *in_EAX;
  fVar2 = in_EAX[1];
  fVar3 = in_EAX[2];
  fVar14 = 1.0 / *(float *)(unaff_ESI + 0x78);
  iVar10 = FUN_0059d3d0((int)((fVar1 - *(float *)(unaff_ESI + 0x5c)) * fVar14),unaff_ESI,
                        (int)((fVar2 - *(float *)(unaff_ESI + 0x60)) * fVar14));
  if (*(int *)(*(int *)(unaff_ESI + 0x58) + iVar10 * 4) == 0) {
    fVar14 = *(float *)(unaff_ESI + 0x5c);
    fVar4 = *(float *)(unaff_ESI + 0x60);
    fVar5 = *(float *)(unaff_ESI + 100);
    fVar6 = *(float *)(unaff_ESI + 0x78);
    fVar15 = 1.0 / fVar6;
    fVar7 = *(float *)(unaff_ESI + 0x5c);
    fVar8 = *(float *)(unaff_ESI + 0x60);
    fVar9 = *(float *)(unaff_ESI + 100);
    puVar11 = (undefined4 *)FUN_00571ed0();
    iVar12 = FUN_0056e300(0x5c,0x10,0,0,puVar11);
    if (iVar12 != 0) {
      uVar13 = FUN_0059d4b0(*(undefined4 *)(unaff_ESI + 0x78),*(undefined4 *)(unaff_ESI + 0x7c),
                            ((float)(int)((fVar1 - fVar14) * fVar15) + 0.5) * fVar6 + fVar7,
                            ((float)(int)((fVar2 - fVar4) * fVar15) + 0.5) * fVar6 + fVar8,
                            ((float)(int)((fVar3 - fVar5) * fVar15) + 0.5) * fVar6 + fVar9);
      *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + iVar10 * 4) = uVar13;
      return;
    }
    *(undefined4 *)(*(int *)(unaff_ESI + 0x58) + iVar10 * 4) = 0;
  }
  return;
}

