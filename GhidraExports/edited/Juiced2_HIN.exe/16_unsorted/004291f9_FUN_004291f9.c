// FUN_004291f9 at 004291f9

undefined4 FUN_004291f9(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *unaff_EDI;
  bool bVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar4 = FUN_00426119();
  pfVar5 = (float *)FUN_0040e148(*(int *)(iVar4 + 0xc0));
  fVar10 = *pfVar5;
  fVar11 = pfVar5[1];
  fVar15 = pfVar5[2];
  fVar1 = *unaff_EDI;
  fVar2 = unaff_EDI[2];
  fVar3 = unaff_EDI[1];
  fVar14 = fVar2 - fVar15;
  fVar9 = fVar1 - fVar10;
  fVar13 = fVar3 - fVar11;
  fVar8 = FUN_0040d196(fVar14 * fVar14 + fVar13 * fVar13 + fVar9 * fVar9);
  fVar9 = unaff_EDI[0xc];
  fVar15 = fVar15 - fVar2;
  fVar2 = unaff_EDI[0xd];
  fVar13 = unaff_EDI[0xe];
  fVar10 = fVar10 - fVar1;
  FUN_00418660();
  if ((float)fVar8 <= unaff_EDI[0x2a]) {
    fVar11 = fVar15 * fVar13 + (fVar11 - fVar3) * fVar2 + fVar9 * fVar10;
    if (0.0 <= fVar13 * fVar10 - fVar15 * fVar9) {
      fVar10 = -1.0;
      if ((-1.0 <= fVar11) && (fVar10 = 1.0, fVar11 <= 1.0)) {
        fVar10 = fVar11;
      }
      dVar12 = (double)fVar10;
      FUN_006d40eb();
      iVar4 = FUN_004185ec();
      if (iVar4 == 0) {
        DebugBreak();
      }
      bVar7 = ABS((float)dVar12 * 57.295776) == unaff_EDI[0x29];
      bVar6 = ABS((float)dVar12 * 57.295776) < unaff_EDI[0x29];
    }
    else {
      fVar10 = -1.0;
      if ((-1.0 <= fVar11) && (fVar10 = 1.0, fVar11 <= 1.0)) {
        fVar10 = fVar11;
      }
      dVar12 = (double)fVar10;
      FUN_006d40eb();
      iVar4 = FUN_004185ec();
      if (iVar4 == 0) {
        DebugBreak();
      }
      bVar7 = ABS((float)dVar12 * 57.295776) == unaff_EDI[0x28];
      bVar6 = ABS((float)dVar12 * 57.295776) < unaff_EDI[0x28];
    }
    if (bVar6 || bVar7) {
      return 0;
    }
  }
  return 1;
}

