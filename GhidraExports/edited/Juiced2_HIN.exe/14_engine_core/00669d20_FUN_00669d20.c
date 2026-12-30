// FUN_00669d20 at 00669d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __thiscall
FUN_00669d20(void *this,int *param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_60;
  float local_5c;
  float local_58;
  
  puVar3 = param_4;
  DAT_007b8724 = param_1;
  param_4 = (undefined4 *)0x501502f9;
  DAT_007b5bfc = puVar3;
  DAT_007b8728 = param_3;
  DAT_007b5bf8 = this;
  puVar2 = (undefined4 *)FUN_005d2410(this);
  puVar10 = &DAT_007b5b78;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar3 = (undefined4 *)FUN_005d2410(puVar3);
  puVar2 = &DAT_007b5bb8;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  }
  iVar6 = *param_1;
  iVar1 = *param_3;
  FUN_006699c0(param_2,param_5);
  iVar9 = iVar6 * iVar1;
  while( true ) {
    if (iVar9 == 0) {
      _DAT_007c7740 = 0xffffffff;
      _DAT_007c773c = 0xffffffff;
      _DAT_007c76f8 = DAT_00768d70;
      return &DAT_007c76f8;
    }
    DAT_007b8720 = 0xff;
    DAT_007b8721 = 0xff;
    iVar4 = FUN_00669680(0x7b8634);
    if (iVar4 == 2) {
      _DAT_007c76f8 = -1.0;
      if (DAT_007b8704 < 4) {
        *(undefined1 *)((int)&DAT_007b8708 + DAT_007b8704) = 0xff;
      }
      _DAT_007c773c = DAT_007b8708;
      _DAT_007c7740 = DAT_007b870c;
      puVar5 = FUN_0066a850();
      return puVar5;
    }
    puVar3 = (undefined4 *)(local_5c * local_5c + local_58 * local_58 + local_60 * local_60);
    if (((float)puVar3 < DAT_00768d70) && (DAT_007b8704 == 4)) {
      _DAT_007c76f8 = -1.0;
      _DAT_007c773c = DAT_007b8708;
      _DAT_007c7740 = DAT_007b870c;
      puVar5 = FUN_0066a850();
      return puVar5;
    }
    if ((iVar9 != iVar6 * iVar1) && ((float)param_4 <= (float)puVar3)) break;
    fVar14 = -0.0 - local_58;
    fVar17 = -0.0 - local_5c;
    iVar4 = 0;
    fVar16 = -0.0 - local_60;
    if (0 < *DAT_007b8724) {
      pfVar8 = (float *)DAT_007b8724[1];
      fVar15 = -1e+10;
      do {
        fVar13 = pfVar8[2] *
                 (local_5c * DAT_007b5b9c + local_58 * DAT_007b5ba0 + DAT_007b5b98 * local_60) +
                 pfVar8[1] *
                 (local_5c * DAT_007b5b8c + local_58 * DAT_007b5b90 + DAT_007b5b88 * local_60) +
                 (local_5c * DAT_007b5b7c + local_58 * DAT_007b5b80 + DAT_007b5b78 * local_60) *
                 *pfVar8;
        if (fVar15 < fVar13) {
          fVar15 = fVar13;
        }
        iVar4 = iVar4 + 1;
        pfVar8 = pfVar8 + 4;
      } while (iVar4 < *DAT_007b8724);
    }
    fVar15 = -1e+10;
    uVar7 = 0;
    uVar11 = 0xffff;
    if (0 < *DAT_007b8728) {
      pfVar8 = (float *)DAT_007b8728[1];
      do {
        fVar13 = pfVar8[2] * (DAT_007b5be0 * fVar14 + DAT_007b5bdc * fVar17 + DAT_007b5bd8 * fVar16)
                 + pfVar8[1] *
                   (DAT_007b5bd0 * fVar14 + DAT_007b5bcc * fVar17 + DAT_007b5bc8 * fVar16) +
                 *pfVar8 * (DAT_007b5bc0 * fVar14 + DAT_007b5bbc * fVar17 + DAT_007b5bb8 * fVar16);
        if (fVar15 < fVar13) {
          uVar11 = uVar7 & 0xffff;
          fVar15 = fVar13;
        }
        uVar7 = uVar7 + 1;
        pfVar8 = pfVar8 + 4;
      } while ((int)uVar7 < *DAT_007b8728);
    }
    iVar4 = FUN_006697c0(&DAT_007b8634,uVar11);
    if (iVar4 == 0) {
      fVar12 = FUN_0040d196((float)puVar3);
      _DAT_007c76f8 = (float)fVar12;
      if (DAT_007b8704 < 4) {
        *(undefined1 *)((int)&DAT_007b8708 + DAT_007b8704) = 0xff;
      }
      _DAT_007c7740 = DAT_007b870c;
      _DAT_007c773c = DAT_007b8708;
      return &DAT_007c76f8;
    }
    iVar9 = iVar9 + -1;
    param_4 = puVar3;
  }
  fVar12 = FUN_0040d196((float)param_4);
  _DAT_007c76f8 = (float)fVar12;
  if (DAT_007b8704 < 4) {
    *(undefined1 *)((int)&DAT_007b8708 + DAT_007b8704) = 0xff;
  }
  _DAT_007c773c = DAT_007b8708;
  _DAT_007c7740 = DAT_007b870c;
  return &DAT_007c76f8;
}

