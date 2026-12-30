// FUN_0065f940 at 0065f940

void FUN_0065f940(void)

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
  float fVar10;
  float fVar11;
  undefined4 *in_EAX;
  float *pfVar12;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0xe90) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe94) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0xe98) = in_EAX[2];
  fVar1 = *(float *)(unaff_ESI + 0xe94);
  fVar2 = *(float *)(unaff_ESI + 0xe98);
  fVar3 = *(float *)(unaff_ESI + 0xe90);
  *(float *)(unaff_ESI + 0xe70) =
       *(float *)(unaff_ESI + 0xdc0) * fVar1 + *(float *)(unaff_ESI + 0xdc4) * fVar2 +
       *(float *)(unaff_ESI + 0xdbc) * fVar3 + *(float *)(unaff_ESI + 0xdc8);
  *(float *)(unaff_ESI + 0xe74) =
       *(float *)(unaff_ESI + 0xdcc) * fVar3 + *(float *)(unaff_ESI + 0xdd0) * fVar1 +
       *(float *)(unaff_ESI + 0xdd4) * fVar2 + *(float *)(unaff_ESI + 0xdd8);
  *(float *)(unaff_ESI + 0xe78) =
       *(float *)(unaff_ESI + 0xddc) * fVar3 + *(float *)(unaff_ESI + 0xde0) * fVar1 +
       *(float *)(unaff_ESI + 0xde4) * fVar2 + *(float *)(unaff_ESI + 0xde8);
  pfVar12 = (float *)FUN_005a9040((float *)(unaff_ESI + 0xd8c));
  fVar1 = *(float *)(unaff_ESI + 0xe74);
  fVar2 = *(float *)(unaff_ESI + 0xe78);
  fVar3 = *(float *)(unaff_ESI + 0xe70);
  fVar4 = pfVar12[5];
  fVar5 = pfVar12[4];
  fVar6 = pfVar12[6];
  fVar7 = pfVar12[8];
  fVar8 = pfVar12[7];
  fVar9 = pfVar12[9];
  fVar10 = pfVar12[10];
  fVar11 = pfVar12[0xb];
  *(float *)(unaff_ESI + 0xe50) =
       pfVar12[1] * fVar1 + pfVar12[2] * fVar2 + *pfVar12 * fVar3 + pfVar12[3];
  *(float *)(unaff_ESI + 0xe54) = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2 + fVar8;
  *(float *)(unaff_ESI + 0xe58) = fVar7 * fVar3 + fVar9 * fVar1 + fVar10 * fVar2 + fVar11;
  return;
}

