// FUN_004136db at 004136db

void FUN_004136db(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int unaff_EDI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar6 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_EDI + 0x10) * 4
                  );
  if (*(int *)(iVar6 + 0x1d8) != 0) {
    fVar2 = *(float *)(unaff_EDI + 0x354);
    fVar3 = *(float *)(unaff_EDI + 0x374);
    fVar4 = *(float *)(unaff_EDI + 0x364);
    fVar8 = *(float *)(unaff_EDI + 0x1f0) - fVar2;
    fVar10 = *(float *)(unaff_EDI + 0x210) - fVar3;
    fVar9 = *(float *)(unaff_EDI + 0x200) - fVar4;
    fVar7 = FUN_0040d196(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
    pfVar1 = (float *)(iVar6 + 0x1dc);
    if ((float10)*pfVar1 < fVar7) {
      FUN_00418660();
      fVar5 = *pfVar1;
      *(float *)(unaff_EDI + 0x1f0) = fVar2 + fVar5 * fVar8;
      *(float *)(unaff_EDI + 0x200) = fVar9 * fVar5 + fVar4;
      *(float *)(unaff_EDI + 0x210) = fVar10 * fVar5 + fVar3;
    }
  }
  return;
}

