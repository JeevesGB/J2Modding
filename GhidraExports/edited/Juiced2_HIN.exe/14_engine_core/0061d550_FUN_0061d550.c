// FUN_0061d550 at 0061d550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061d550(float *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *unaff_EDI;
  uint local_8;
  uint local_4;
  float *pfVar5;
  
  fVar3 = _DAT_00775678;
  fVar2 = (float)(int)unaff_EDI[2];
  if ((int)unaff_EDI[2] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_1 = fVar2 * _DAT_00775678;
  fVar2 = (float)(int)unaff_EDI[2];
  if ((int)unaff_EDI[2] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[1] = fVar2 * fVar3;
  fVar2 = (float)(int)*unaff_EDI;
  if ((int)*unaff_EDI < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[2] = fVar2 * fVar3;
  fVar2 = (float)(int)unaff_EDI[1];
  if ((int)unaff_EDI[1] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[3] = fVar2 * fVar3;
  uVar8 = unaff_EDI[10];
  if (unaff_EDI[9] == unaff_EDI[8] + uVar8 * 4) {
    uVar7 = (uVar8 * 3 >> 1) + 1;
    if (uVar8 == 0) {
      uVar7 = 1;
    }
    FUN_005ceab0(uVar7);
  }
  puVar1 = (undefined4 *)unaff_EDI[9];
  unaff_EDI[9] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  param_1 = (float *)unaff_EDI[6];
  if ((param_1 != (float *)0x0) && (local_4 = 0, unaff_EDI[3] != 0)) {
    do {
      bVar6 = (byte)local_4;
      iVar9 = 0x100 >> (bVar6 & 0x1f);
      uVar8 = unaff_EDI[2] >> (bVar6 & 0x1f);
      if (uVar8 != 0) {
        pfVar4 = param_1 + (unaff_EDI[1] >> (bVar6 & 0x1f)) * iVar9 + (*unaff_EDI >> (bVar6 & 0x1f))
        ;
        uVar7 = uVar8;
        local_8 = uVar8;
        pfVar5 = pfVar4;
        do {
          do {
            *pfVar4 = (float)*param_2;
            param_2 = (float *)param_2 + 1;
            pfVar4 = pfVar4 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
          pfVar4 = pfVar5 + iVar9;
          local_8 = local_8 - 1;
          uVar7 = uVar8;
          pfVar5 = pfVar4;
        } while (local_8 != 0);
      }
      param_1 = param_1 + iVar9 * iVar9;
      local_4 = local_4 + 1;
    } while (local_4 < unaff_EDI[3]);
  }
  *unaff_EDI = *unaff_EDI + unaff_EDI[2];
  if (0xff < *unaff_EDI) {
    unaff_EDI[1] = unaff_EDI[1] + unaff_EDI[2];
    *unaff_EDI = 0;
    unaff_EDI[5] = (uint)(unaff_EDI[1] < 0x100);
  }
  if (unaff_EDI[5] == 0) {
    FUN_0061d7a0(unaff_EDI);
  }
  return;
}

