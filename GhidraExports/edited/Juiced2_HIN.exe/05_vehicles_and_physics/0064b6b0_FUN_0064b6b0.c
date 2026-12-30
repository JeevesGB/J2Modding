// FUN_0064b6b0 at 0064b6b0

void FUN_0064b6b0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int unaff_ESI;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = *in_EAX;
  fVar5 = *(float *)(iVar2 + 0xe94);
  fVar6 = *(float *)(iVar2 + 0xe98);
  fVar8 = *(float *)(iVar2 + 0xe90);
  fVar9 = *(float *)(iVar2 + 0xe88);
  fVar11 = *(float *)(iVar2 + 0xe84);
  *(float *)(unaff_ESI + 0x54) =
       *(float *)(iVar2 + 0xe80) +
       (fVar5 * *(float *)(unaff_ESI + 0x4c) - fVar6 * *(float *)(unaff_ESI + 0x48));
  *(float *)(unaff_ESI + 0x58) =
       fVar11 + (*(float *)(unaff_ESI + 0x44) * fVar6 - fVar8 * *(float *)(unaff_ESI + 0x4c));
  *(float *)(unaff_ESI + 0x5c) =
       fVar9 + (fVar8 * *(float *)(unaff_ESI + 0x48) - *(float *)(unaff_ESI + 0x44) * fVar5);
  iVar3 = *(int *)(unaff_ESI + 0x80);
  if (iVar3 != 0) {
    fVar5 = *(float *)(unaff_ESI + 0x34) - *(float *)(iVar3 + 0xe20);
    fVar8 = *(float *)(unaff_ESI + 0x38) - *(float *)(iVar3 + 0xe24);
    fVar11 = *(float *)(unaff_ESI + 0x3c) - *(float *)(iVar3 + 0xe28);
    fVar6 = *(float *)(iVar3 + 0xdf4) * fVar11 + *(float *)(iVar3 + 0xdf0) * fVar8 +
            *(float *)(iVar3 + 0xdec) * fVar5;
    fVar9 = *(float *)(iVar3 + 0xe04) * fVar11 + *(float *)(iVar3 + 0xe00) * fVar8 +
            *(float *)(iVar3 + 0xdfc) * fVar5;
    fVar5 = *(float *)(iVar3 + 0xe14) * fVar11 + *(float *)(iVar3 + 0xe10) * fVar8 +
            *(float *)(iVar3 + 0xe0c) * fVar5;
    fVar8 = *(float *)(iVar3 + 0xe84) +
            (*(float *)(iVar3 + 0xe98) * fVar6 - *(float *)(iVar3 + 0xe90) * fVar5);
    fVar6 = *(float *)(iVar3 + 0xe88) +
            (*(float *)(iVar3 + 0xe90) * fVar9 - *(float *)(iVar3 + 0xe94) * fVar6);
    fVar5 = *(float *)(iVar3 + 0xe80) +
            (*(float *)(iVar3 + 0xe94) * fVar5 - *(float *)(iVar3 + 0xe98) * fVar9);
    fVar7 = *(float *)(iVar3 + 0xdc4) * fVar6 + *(float *)(iVar3 + 0xdc0) * fVar8 +
            *(float *)(iVar3 + 0xdbc) * fVar5;
    fVar10 = *(float *)(iVar3 + 0xdd4) * fVar6 + *(float *)(iVar3 + 0xdd0) * fVar8 +
             *(float *)(iVar3 + 0xdcc) * fVar5;
    fVar12 = *(float *)(iVar3 + 0xde4) * fVar6 + *(float *)(iVar3 + 0xde0) * fVar8 +
             *(float *)(iVar3 + 0xddc) * fVar5;
    fVar5 = *(float *)(iVar2 + 0xe00);
    fVar6 = *(float *)(iVar2 + 0xe04);
    fVar8 = *(float *)(iVar2 + 0xdfc);
    fVar9 = *(float *)(iVar2 + 0xe14);
    fVar11 = *(float *)(iVar2 + 0xe10);
    fVar1 = *(float *)(iVar2 + 0xe0c);
    *(float *)(unaff_ESI + 0x54) =
         *(float *)(unaff_ESI + 0x54) -
         (*(float *)(iVar2 + 0xdf4) * fVar12 + *(float *)(iVar2 + 0xdf0) * fVar10 +
         *(float *)(iVar2 + 0xdec) * fVar7);
    *(float *)(unaff_ESI + 0x58) =
         *(float *)(unaff_ESI + 0x58) - (fVar6 * fVar12 + fVar5 * fVar10 + fVar8 * fVar7);
    *(float *)(unaff_ESI + 0x5c) =
         *(float *)(unaff_ESI + 0x5c) - (fVar9 * fVar12 + fVar11 * fVar10 + fVar1 * fVar7);
  }
  fVar5 = *(float *)(unaff_ESI + 0x54) * *(float *)(unaff_ESI + 0x24) +
          *(float *)(unaff_ESI + 0x28) * *(float *)(unaff_ESI + 0x58) +
          *(float *)(unaff_ESI + 0x2c) * *(float *)(unaff_ESI + 0x5c);
  fVar8 = *(float *)(unaff_ESI + 0x58) - *(float *)(unaff_ESI + 0x28) * fVar5;
  fVar9 = *(float *)(unaff_ESI + 0x5c) - *(float *)(unaff_ESI + 0x2c) * fVar5;
  fVar5 = *(float *)(unaff_ESI + 0x54) - *(float *)(unaff_ESI + 0x24) * fVar5;
  fVar4 = FUN_0040d196(fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5);
  *(float *)(unaff_ESI + 0x74) = (float)fVar4;
  fVar6 = 1.0 / ((float)fVar4 + 1.1920929e-07);
  *(float *)(unaff_ESI + 100) = fVar5 * fVar6;
  *(float *)(unaff_ESI + 0x68) = fVar8 * fVar6;
  *(float *)(unaff_ESI + 0x6c) = fVar9 * fVar6;
  *(float *)(unaff_ESI + 0x78) =
       *(float *)(unaff_ESI + 0x2c) * *(float *)(unaff_ESI + 0x5c) +
       *(float *)(unaff_ESI + 0x28) * *(float *)(unaff_ESI + 0x58) +
       *(float *)(unaff_ESI + 0x24) * *(float *)(unaff_ESI + 0x54);
  return;
}

