// FUN_00660d50 at 00660d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00660d50(void)

{
  uint uVar1;
  int iVar2;
  int unaff_ESI;
  char *unaff_EDI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar2 = FID_conflict__sscanf(unaff_EDI,"%d/%dR%d",&local_c,&local_8,&local_4);
  if (iVar2 == 3) {
    _strncpy((char *)(unaff_ESI + 0x2c),unaff_EDI,0x10);
    fVar4 = (float)(int)((local_c ^ (int)local_c >> 0x1f) - ((int)local_c >> 0x1f)) * DAT_0078b774;
    fVar3 = (float)(int)((local_8 ^ (int)local_8 >> 0x1f) - ((int)local_8 >> 0x1f)) * 0.01;
    *(float *)(unaff_ESI + 0x40) = fVar3;
    fVar3 = fVar3 * fVar4;
    uVar1 = _DAT_007d565c & 1;
    *(undefined1 *)(unaff_ESI + 0x3b) = 0;
    *(float *)(unaff_ESI + 0x3c) = fVar4;
    *(float *)(unaff_ESI + 0x44) = fVar3;
    *(float *)(unaff_ESI + 0x48) =
         (float)(int)((local_4 ^ (int)local_4 >> 0x1f) - ((int)local_4 >> 0x1f)) * 0.0254 * 0.5 +
         fVar3;
    if (uVar1 == 0) {
      _DAT_007d565c = _DAT_007d565c | 1;
      _DAT_007d5658 = 0.123;
    }
    fVar5 = ABS(DAT_00773480) * 0.0127 + _DAT_007d5658;
    fVar4 = fVar5 * fVar5 * 0.6440265 * 300.0;
    *(float *)(unaff_ESI + 8) = fVar4;
    fVar6 = 0.0;
    fVar4 = fVar4 * fVar5 * fVar5 * 0.5;
    *(float *)(unaff_ESI + 0xc) = fVar4;
    if (fVar4 != 0.0) {
      fVar6 = 1.0 / fVar4;
    }
    *(float *)(unaff_ESI + 0x10) = fVar6;
    *(float *)(unaff_ESI + 0x4c) = *(float *)(unaff_ESI + 0x1c) + fVar3;
  }
  return;
}

