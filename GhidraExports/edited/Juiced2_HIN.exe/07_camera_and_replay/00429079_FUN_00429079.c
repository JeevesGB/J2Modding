// FUN_00429079 at 00429079

undefined4 FUN_00429079(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  float *unaff_EDI;
  float10 fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar8 = FUN_00426119();
  pfVar9 = (float *)FUN_0040e148(*(int *)(iVar8 + 0xc0));
  fVar15 = *pfVar9;
  fVar12 = pfVar9[1];
  fVar1 = pfVar9[2];
  fVar2 = unaff_EDI[8];
  fVar3 = *unaff_EDI;
  fVar4 = unaff_EDI[1];
  fVar5 = unaff_EDI[2];
  fVar6 = unaff_EDI[9];
  fVar7 = unaff_EDI[10];
  FUN_00418660();
  fVar16 = fVar5 - fVar1;
  fVar14 = fVar4 - fVar12;
  fVar11 = fVar3 - fVar15;
  fVar10 = FUN_0040d196(fVar16 * fVar16 + fVar14 * fVar14 + fVar11 * fVar11);
  if (fVar10 <= (float10)unaff_EDI[0x21]) {
    fVar12 = (fVar1 - fVar5) * fVar7 + (fVar12 - fVar4) * fVar6 + fVar2 * (fVar15 - fVar3);
    fVar15 = -1.0;
    if ((-1.0 <= fVar12) && (fVar15 = 1.0, fVar12 <= 1.0)) {
      fVar15 = fVar12;
    }
    dVar13 = (double)fVar15;
    FUN_006d40eb();
    iVar8 = FUN_004185ec();
    if (iVar8 == 0) {
      DebugBreak();
    }
    if (ABS((float)dVar13 * 57.295776) < unaff_EDI[0x22] ||
        ABS((float)dVar13 * 57.295776) == unaff_EDI[0x22]) {
      return 0;
    }
  }
  return 1;
}

