// FUN_0048bfc8 at 0048bfc8

void FUN_0048bfc8(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int extraout_ECX;
  int *unaff_ESI;
  int *unaff_EDI;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  (**(code **)(*unaff_EDI + 4))();
  FUN_00401148(&local_28);
  (**(code **)(*(int *)*unaff_ESI + 4))();
  FUN_00401148(&local_18);
  iVar7 = *(int *)(((int *)*unaff_ESI)[5] + 0x1a8);
  fVar12 = local_10 - local_20;
  local_20 = *(float *)(iVar7 + 0xe68);
  iVar5 = *(int *)(unaff_EDI[5] + 0x1a8);
  fVar11 = (local_14 - local_24) * 0.01;
  fVar12 = fVar12 * 0.01;
  fVar10 = (local_18 - local_28) * 0.01;
  fVar13 = (*(float *)(iVar5 + 0xe68) - local_20) * fVar12 +
           (*(float *)(iVar5 + 0xe64) - *(float *)(iVar7 + 0xe64)) * fVar11 +
           (*(float *)(iVar5 + 0xe60) - *(float *)(iVar7 + 0xe60)) * fVar10;
  if (fVar13 <= 0.0) {
    unaff_ESI[6] = 0x47c34f80;
  }
  else {
    unaff_ESI[6] = (int)((fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10) / fVar13);
  }
  (**(code **)(*(int *)*unaff_ESI + 4))();
  FUN_00401148(&local_18);
  iVar7 = (**(code **)(*unaff_EDI + 4))();
  iVar7 = *(int *)(iVar7 + 4);
  pfVar8 = (float *)FUN_0040d296((float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200))
                                           * 0x30 + iVar7 + 100));
  fVar10 = pfVar8[5];
  fVar11 = pfVar8[9];
  fVar12 = pfVar8[6];
  fVar13 = pfVar8[4];
  fVar1 = pfVar8[10];
  fVar2 = pfVar8[7];
  fVar3 = pfVar8[8];
  fVar4 = pfVar8[0xb];
  unaff_ESI[1] = (int)(pfVar8[2] * local_10 + pfVar8[1] * local_14 + *pfVar8 * local_18 + pfVar8[3])
  ;
  unaff_ESI[2] = (int)(fVar12 * local_10 + fVar10 * local_14 + fVar13 * local_18 + fVar2);
  unaff_ESI[3] = (int)(fVar1 * local_10 + fVar11 * local_14 + fVar3 * local_18 + fVar4);
  piVar9 = FUN_00414bc8(extraout_ECX);
  fVar10 = *(float *)(*(int *)(*piVar9 + 8) + 0x40);
  iVar7 = *unaff_ESI;
  fVar11 = *(float *)(iVar7 + 0x9c) - (float)unaff_EDI[0x27];
  unaff_ESI[5] = (int)fVar11;
  if (fVar10 * 0.5 < ABS(fVar11)) {
    fVar11 = (float)unaff_EDI[0x27];
    fVar12 = *(float *)(iVar7 + 0x9c);
    if (fVar11 <= fVar10 * 0.5) {
      fVar11 = fVar11 + fVar10;
    }
    else {
      fVar12 = fVar12 + fVar10;
    }
    unaff_ESI[5] = (int)(fVar12 - fVar11);
  }
  iVar5 = unaff_ESI[9];
  cVar6 = (char)(int)((*(float *)(iVar7 + 0xa4) - (float)unaff_EDI[0x29]) / fVar10);
  *(char *)(unaff_ESI + 9) = cVar6;
  if (cVar6 == (char)iVar5) {
    *(undefined1 *)((int)unaff_ESI + 0x25) = 0;
  }
  else if (('\0' < cVar6) && ((char)iVar5 < cVar6)) {
    *(undefined1 *)((int)unaff_ESI + 0x25) = 1;
    unaff_EDI[0x78] = 1;
  }
  fVar11 = (float)unaff_ESI[5];
  unaff_ESI[7] = (int)fVar11;
  if (fVar11 < 0.0) {
    unaff_ESI[7] = (int)(fVar11 + fVar10);
  }
  unaff_ESI[8] = (uint)(*(int *)(*(int *)(*unaff_ESI + 0x18) + 4) == *(int *)(unaff_EDI[6] + 4));
  return;
}

