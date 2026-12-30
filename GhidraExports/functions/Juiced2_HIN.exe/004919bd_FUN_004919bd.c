// FUN_004919bd at 004919bd

int FUN_004919bd(void)

{
  float *pfVar1;
  int iVar2;
  int unaff_ESI;
  float *unaff_EDI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  uint local_14;
  float local_10;
  uint local_8;
  
  local_14 = 0xffffffff;
  iVar2 = 0;
  local_10 = 3.4028235e+38;
  local_8 = 0;
  if ((*(int *)(unaff_ESI + 0x144) - *(int *)(unaff_ESI + 0x140)) / 0x70 != 0) {
    do {
      pfVar1 = (float *)(iVar2 + 0x10 + *(int *)(unaff_ESI + 0x140));
      fVar5 = unaff_EDI[1] - pfVar1[1];
      fVar3 = FUN_0040d196((unaff_EDI[2] - pfVar1[2]) * (unaff_EDI[2] - pfVar1[2]) + fVar5 * fVar5 +
                           (*unaff_EDI - *pfVar1) * (*unaff_EDI - *pfVar1));
      fVar4 = (float)fVar3;
      if (DAT_007733b4 < ABS(fVar5)) {
        fVar4 = (ABS(fVar5) - DAT_007733b4) * 2.0 + fVar4;
      }
      if (fVar4 < local_10) {
        local_14 = local_8;
        local_10 = fVar4;
      }
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 0x70;
    } while (local_8 < (uint)((*(int *)(unaff_ESI + 0x144) - *(int *)(unaff_ESI + 0x140)) / 0x70));
    if (local_14 != 0xffffffff) {
      return local_14 * 0x70 + *(int *)(unaff_ESI + 0x140);
    }
  }
  return 0;
}

