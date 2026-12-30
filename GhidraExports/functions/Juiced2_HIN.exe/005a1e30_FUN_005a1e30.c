// FUN_005a1e30 at 005a1e30

undefined4 __fastcall FUN_005a1e30(float *param_1)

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
  float fVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  int unaff_ESI;
  
  uVar13 = DAT_007698c0;
  iVar14 = *(int *)(unaff_ESI + 0x134);
  if (iVar14 != 0) {
    *param_1 = *(float *)(iVar14 + 0x14);
    iVar1 = unaff_ESI + 100;
    param_1[1] = *(float *)(iVar14 + 0x18);
    param_1[2] = *(float *)(iVar14 + 0x1c);
    param_1[4] = *(float *)(iVar14 + 0x24);
    if (*(uint *)(unaff_ESI + 0xc4) < uVar13) {
      if (*(uint *)(unaff_ESI + 200) < uVar13) {
        uVar13 = (uint)(*(uint *)(unaff_ESI + 0xc4) < *(uint *)(unaff_ESI + 200));
      }
      else {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = 1;
    }
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar4 = *param_1;
    iVar14 = uVar13 * 0x30;
    fVar5 = *(float *)(iVar14 + 0x14 + iVar1);
    pfVar15 = (float *)(iVar14 + iVar1);
    fVar6 = pfVar15[4];
    fVar7 = pfVar15[6];
    fVar8 = pfVar15[8];
    fVar9 = pfVar15[7];
    fVar10 = pfVar15[9];
    fVar11 = pfVar15[10];
    fVar12 = pfVar15[0xb];
    *param_1 = *(float *)(iVar14 + 4 + iVar1) * fVar2 + *(float *)(iVar14 + 8 + iVar1) * fVar3 +
               *pfVar15 * fVar4 + pfVar15[3];
    param_1[1] = fVar6 * fVar4 + fVar5 * fVar2 + fVar7 * fVar3 + fVar9;
    param_1[2] = fVar8 * fVar4 + fVar10 * fVar2 + fVar11 * fVar3 + fVar12;
    param_1[4] = *(float *)(unaff_ESI + 0x178) * param_1[4];
    return 1;
  }
  return 0;
}

