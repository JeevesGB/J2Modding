// FUN_006697c0 at 006697c0

undefined4 __thiscall FUN_006697c0(void *this,uint param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint in_EAX;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar12 = *(int *)((int)this + 0xd0);
  if ((in_EAX == *(byte *)((int)this + 0xec)) && (param_1 == *(byte *)((int)this + 0xed))) {
    return 0;
  }
  iVar10 = 0;
  if (0 < iVar12) {
    do {
      if ((*(byte *)((int)this + iVar10 + 0xd4) == in_EAX) &&
         (*(byte *)(iVar10 + 0xd8 + (int)this) == param_1)) {
        return 0;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < iVar12);
  }
  if (iVar12 < 4) {
    *(int *)((int)this + 0xd0) = iVar12 + 1;
  }
  else {
    iVar12 = 0;
  }
  *(char *)(iVar12 + 0xd4 + (int)this) = (char)in_EAX;
  *(char *)(iVar12 + 0xd8 + (int)this) = (char)param_1;
  pfVar9 = (float *)(in_EAX * 0x10 + *(int *)(DAT_007b8724 + 4));
  fVar1 = pfVar9[2];
  fVar2 = pfVar9[1];
  fVar15 = *pfVar9;
  fVar13 = DAT_007b5bf8[1];
  fVar14 = DAT_007b5bf8[2];
  fVar3 = *DAT_007b5bf8;
  fVar4 = DAT_007b5bf8[3];
  fVar5 = DAT_007b5bf8[8];
  fVar6 = DAT_007b5bf8[9];
  fVar7 = DAT_007b5bf8[10];
  fVar8 = DAT_007b5bf8[0xb];
  iVar10 = iVar12 * 0x10;
  *(float *)(iVar10 + 4 + (int)this) =
       DAT_007b5bf8[4] * fVar15 + DAT_007b5bf8[5] * fVar2 + DAT_007b5bf8[6] * fVar1 +
       DAT_007b5bf8[7];
  *(float *)(iVar10 + 8 + (int)this) = fVar5 * fVar15 + fVar6 * fVar2 + fVar7 * fVar1 + fVar8;
  *(float *)(iVar10 + (int)this) = fVar13 * fVar2 + fVar14 * fVar1 + fVar3 * fVar15 + fVar4;
  pfVar9 = (float *)(iVar10 + (int)this);
  pfVar11 = (float *)(param_1 * 0x10 + *(int *)(DAT_007b8728 + 4));
  fVar1 = pfVar11[1];
  fVar2 = pfVar11[2];
  fVar15 = *pfVar11;
  fVar13 = DAT_007b5bfc[1] * fVar1 + DAT_007b5bfc[2] * fVar2 + *DAT_007b5bfc * fVar15 +
           DAT_007b5bfc[3];
  fVar14 = DAT_007b5bfc[4] * fVar15 + DAT_007b5bfc[5] * fVar1 + DAT_007b5bfc[6] * fVar2 +
           DAT_007b5bfc[7];
  fVar15 = DAT_007b5bfc[8] * fVar15 + DAT_007b5bfc[9] * fVar1 + DAT_007b5bfc[10] * fVar2 +
           DAT_007b5bfc[0xb];
  pfVar11 = (float *)((iVar12 + 4) * 0x10 + (int)this);
  *pfVar11 = fVar13;
  pfVar11[1] = fVar14;
  pfVar11[2] = fVar15;
  fVar1 = pfVar9[1];
  fVar2 = pfVar9[2];
  pfVar11 = (float *)((int)this + iVar12 * 0x14 + 0x80);
  *pfVar11 = fVar13 - *pfVar9;
  pfVar11[1] = fVar14 - fVar1;
  pfVar11[2] = fVar15 - fVar2;
  return *(undefined4 *)((int)this + 0xd0);
}

