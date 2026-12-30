// FUN_0066a850 at 0066a850

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0066a850(void)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  float *extraout_ECX;
  float *pfVar4;
  float *extraout_ECX_00;
  float *extraout_ECX_01;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_5c;
  float local_58;
  float local_14;
  float local_10;
  float local_c;
  
  local_5c = 1e+10;
  if (DAT_007b8704 == 3) {
    if (((byte)DAT_007b8708 == DAT_007b8708._1_1_) && ((byte)DAT_007b8708 == DAT_007b8708._2_1_)) {
      puVar1 = FUN_0066c570(1);
      return puVar1;
    }
    if (((byte)DAT_007b870c == DAT_007b870c._1_1_) && ((byte)DAT_007b870c == DAT_007b870c._2_1_)) {
      puVar1 = FUN_0066c570(0);
      return puVar1;
    }
  }
  else if (3 < DAT_007b8704) {
    DAT_007b818c = (uint)(byte)DAT_007b870c << 0x10 | (uint)(byte)DAT_007b8708;
    DAT_007b8190 = (uint)DAT_007b870c._1_1_ << 0x10 | (uint)DAT_007b8708._1_1_;
    DAT_007b782c = DAT_007b86dc;
    fVar17 = DAT_007b86dc - DAT_007b86c8;
    fVar18 = DAT_007b86e0 - DAT_007b86cc;
    _DAT_007b8194 = (uint)DAT_007b870c._2_1_ << 0x10 | (uint)DAT_007b8708._2_1_;
    _DAT_007b7830 = DAT_007b86e0;
    fVar19 = DAT_007b86e4 - DAT_007b86d0;
    _DAT_007b7834 = DAT_007b86e4;
    fVar20 = DAT_007b86f0 - DAT_007b86dc;
    _DAT_007b783c = DAT_007b86f0;
    _DAT_007b7840 = DAT_007b86f4;
    _DAT_007b8198 = (uint)DAT_007b870c._3_1_ << 0x10 | (uint)DAT_007b8708._3_1_;
    fVar21 = DAT_007b86f4 - DAT_007b86e0;
    _DAT_007b7844 = DAT_007b86f8;
    DAT_007b7820 = DAT_007b86cc;
    DAT_007b7824 = DAT_007b86d0;
    local_14 = DAT_007b86c8 - DAT_007b86b4;
    local_10 = DAT_007b86cc - DAT_007b86b8;
    local_c = DAT_007b86d0 - DAT_007b86bc;
    DAT_007b780c = DAT_007b86b4;
    DAT_007b7810 = DAT_007b86b8;
    DAT_007b7814 = DAT_007b86bc;
    DAT_007b781c = DAT_007b86c8;
    DAT_007b83ec = 4;
    _DAT_007b5c18 = 0;
    _DAT_007b5c1a = 1;
    _DAT_007b5c1c = 3;
    _DAT_007b5c38 = 1;
    _DAT_007b5c3a = 2;
    _DAT_007b5c3c = 3;
    _DAT_007b5c58 = 0;
    _DAT_007b5c5a = 2;
    _DAT_007b5c5c = 3;
    _DAT_007b5c78 = 0;
    _DAT_007b5c7a = 1;
    _DAT_007b5c7c = 2;
    fVar14 = DAT_007b86b8 - DAT_007b86f4;
    fVar10 = DAT_007b86b4 - DAT_007b86f0;
    fVar22 = DAT_007b86f8 - DAT_007b86e4;
    fVar16 = DAT_007b86bc - DAT_007b86f8;
    fVar15 = fVar14 * local_14 - local_10 * fVar10;
    fVar13 = local_c * fVar10 - fVar16 * local_14;
    fVar11 = fVar16 * local_10 - fVar14 * local_c;
    fVar9 = FUN_0040d196(fVar15 * fVar15 + fVar13 * fVar13 + fVar11 * fVar11);
    fVar12 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
    DAT_007b5c0c = fVar13 * fVar12;
    DAT_007b5c10 = fVar15 * fVar12;
    DAT_007b5c08 = fVar12 * fVar11;
    DAT_007b5c14 = DAT_007b86b4 * DAT_007b5c08 + DAT_007b86bc * DAT_007b5c10 +
                   DAT_007b86b8 * DAT_007b5c0c;
    if (0.0 < (DAT_007b5c10 * _DAT_007b7834 + DAT_007b5c0c * _DAT_007b7830 +
              DAT_007b782c * DAT_007b5c08) - DAT_007b5c14) {
      DAT_007b5c08 = -0.0 - DAT_007b5c08;
      DAT_007b5c0c = -0.0 - DAT_007b5c0c;
      DAT_007b5c10 = -0.0 - DAT_007b5c10;
      DAT_007b5c14 = -0.0 - DAT_007b5c14;
    }
    fVar12 = fVar22 * fVar18 - fVar21 * fVar19;
    fVar13 = fVar21 * fVar17 - fVar18 * fVar20;
    fVar11 = fVar19 * fVar20 - fVar22 * fVar17;
    fVar9 = FUN_0040d196(fVar13 * fVar13 + fVar11 * fVar11 + fVar12 * fVar12);
    _DAT_007b5c28 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
    _DAT_007b5c2c = fVar11 * _DAT_007b5c28;
    _DAT_007b5c30 = fVar13 * _DAT_007b5c28;
    _DAT_007b5c28 = _DAT_007b5c28 * fVar12;
    DAT_007b5c34 = _DAT_007b5c30 * DAT_007b86d0 + _DAT_007b5c2c * DAT_007b86cc +
                   DAT_007b86c8 * _DAT_007b5c28;
    if (0.0 < (_DAT_007b5c30 * DAT_007b7814 + DAT_007b780c * _DAT_007b5c28 +
              DAT_007b7810 * _DAT_007b5c2c) - DAT_007b5c34) {
      _DAT_007b5c28 = -0.0 - _DAT_007b5c28;
      _DAT_007b5c2c = -0.0 - _DAT_007b5c2c;
      _DAT_007b5c30 = -0.0 - _DAT_007b5c30;
      DAT_007b5c34 = -0.0 - DAT_007b5c34;
    }
    fVar11 = fVar16 * fVar21 - fVar14 * fVar22;
    fVar13 = fVar14 * fVar20 - fVar21 * fVar10;
    fVar10 = fVar22 * fVar10 - fVar16 * fVar20;
    fVar9 = FUN_0040d196(fVar11 * fVar11 + fVar13 * fVar13 + fVar10 * fVar10);
    fVar12 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
    DAT_007b5c4c = fVar10 * fVar12;
    DAT_007b5c50 = fVar13 * fVar12;
    DAT_007b5c48 = fVar12 * fVar11;
    DAT_007b5c54 = DAT_007b5c50 * DAT_007b86e4 + DAT_007b5c4c * DAT_007b86e0 +
                   DAT_007b5c48 * DAT_007b86dc;
    if (0.0 < (DAT_007b5c50 * DAT_007b7824 + DAT_007b5c4c * DAT_007b7820 +
              DAT_007b5c48 * DAT_007b781c) - DAT_007b5c54) {
      DAT_007b5c48 = -0.0 - DAT_007b5c48;
      DAT_007b5c4c = -0.0 - DAT_007b5c4c;
      DAT_007b5c50 = -0.0 - DAT_007b5c50;
      DAT_007b5c54 = -0.0 - DAT_007b5c54;
    }
    fVar12 = fVar19 * local_10 - fVar18 * local_c;
    fVar11 = fVar18 * local_14 - local_10 * fVar17;
    fVar10 = local_c * fVar17 - fVar19 * local_14;
    fVar9 = FUN_0040d196(fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10);
    _DAT_007b5c68 = (float)((float10)1 / (fVar9 + (float10)1.1920929e-07));
    _DAT_007b5c6c = fVar10 * _DAT_007b5c68;
    _DAT_007b5c70 = fVar11 * _DAT_007b5c68;
    _DAT_007b5c68 = _DAT_007b5c68 * fVar12;
    _DAT_007b5c74 =
         DAT_007b86b4 * _DAT_007b5c68 + DAT_007b86bc * _DAT_007b5c70 + DAT_007b86b8 * _DAT_007b5c6c;
    if (0.0 < (_DAT_007b5c70 * _DAT_007b7844 + _DAT_007b5c6c * _DAT_007b7840 +
              _DAT_007b5c68 * _DAT_007b783c) - _DAT_007b5c74) {
      _DAT_007b5c68 = -0.0 - _DAT_007b5c68;
      _DAT_007b5c6c = -0.0 - _DAT_007b5c6c;
      _DAT_007b5c70 = -0.0 - _DAT_007b5c70;
      _DAT_007b5c74 = -0.0 - _DAT_007b5c74;
    }
    iVar2 = 4;
    DAT_007b7808 = 4;
    pfVar4 = extraout_ECX;
LAB_0066b100:
    pfVar8 = &DAT_007b5c08;
    fVar12 = DAT_007b5c14;
    if (1 < iVar2) {
      pfVar4 = &DAT_007b5c34;
      iVar2 = iVar2 + -1;
      do {
        if (*pfVar4 < fVar12) {
          pfVar8 = pfVar4 + -3;
          fVar12 = *pfVar4;
        }
        pfVar4 = pfVar4 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (fVar12 == local_5c) {
LAB_0066b446:
      FUN_0066c170(pfVar4,(int)pfVar8);
      _DAT_007c76f8 = -0.0 - fVar12;
      _DAT_007c772c = *pfVar8 * fVar12;
      _DAT_007c7730 = pfVar8[1] * fVar12;
      _DAT_007c7734 = pfVar8[2] * fVar12;
      if (DAT_007a0f90 < DAT_007b83ec) {
        DAT_007a0f90 = DAT_007b83ec;
        return &DAT_007c76f8;
      }
      goto LAB_0066b4cc;
    }
    fVar10 = pfVar8[1];
    fVar11 = pfVar8[2];
    fVar13 = *pfVar8;
    fVar14 = -0.0 - fVar13;
    fVar15 = -0.0 - fVar10;
    fVar16 = -0.0 - fVar11;
    local_58 = -1e+10;
    uVar3 = 0;
    uVar5 = 0xffff;
    if (0 < *DAT_007b8724) {
      pfVar4 = (float *)DAT_007b8724[1];
      do {
        fVar17 = pfVar4[2] * (DAT_007b5ba0 * fVar16 + DAT_007b5b9c * fVar15 + DAT_007b5b98 * fVar14)
                 + pfVar4[1] *
                   (DAT_007b5b90 * fVar16 + DAT_007b5b8c * fVar15 + DAT_007b5b88 * fVar14) +
                 (fVar14 * DAT_007b5b78 + DAT_007b5b80 * fVar16 + DAT_007b5b7c * fVar15) * *pfVar4;
        if (local_58 < fVar17) {
          uVar5 = uVar3 & 0xffff;
          local_58 = fVar17;
        }
        uVar3 = uVar3 + 1;
        pfVar4 = pfVar4 + 4;
      } while ((int)uVar3 < *DAT_007b8724);
    }
    fVar14 = -1e+10;
    uVar3 = 0;
    uVar6 = 0xffff;
    if (0 < *DAT_007b8728) {
      pfVar4 = (float *)DAT_007b8728[1];
      do {
        fVar15 = pfVar4[2] * (DAT_007b5be0 * fVar11 + DAT_007b5bdc * fVar10 + DAT_007b5bd8 * fVar13)
                 + pfVar4[1] *
                   (fVar10 * DAT_007b5bcc + fVar11 * DAT_007b5bd0 + DAT_007b5bc8 * fVar13) +
                 *pfVar4 * (DAT_007b5bb8 * fVar13 + fVar10 * DAT_007b5bbc + fVar11 * DAT_007b5bc0);
        if (fVar14 < fVar15) {
          uVar6 = uVar3 & 0xffff;
          fVar14 = fVar15;
        }
        uVar3 = uVar3 + 1;
        pfVar4 = pfVar4 + 4;
      } while ((int)uVar3 < *DAT_007b8728);
    }
    iVar2 = FUN_0066a670(uVar6,&local_14,uVar5);
    pfVar4 = extraout_ECX_00;
    if (iVar2 == -1) goto LAB_0066b446;
    iVar7 = 0;
    DAT_007b8630 = (float *)0x0;
    iVar2 = DAT_007b7808;
    if (0 < DAT_007b7808) {
      fVar14 = 0.0;
      pfVar4 = &DAT_007b5c08;
      fVar10 = local_c;
      fVar11 = local_10;
      fVar13 = local_14;
      do {
        if (fVar14 < (fVar11 * pfVar4[1] + fVar10 * pfVar4[2] + *pfVar4 * fVar13) - pfVar4[3]) {
          FUN_0066a1a0(iVar7);
          iVar7 = iVar7 + -1;
          pfVar4 = pfVar4 + -8;
          iVar2 = DAT_007b7808;
        }
        iVar7 = iVar7 + 1;
        pfVar4 = pfVar4 + 8;
      } while (iVar7 < iVar2);
    }
    if (iVar2 != 0) {
      if ((int)DAT_007a0f94 < (int)DAT_007b8630) {
        DAT_007a0f94 = DAT_007b8630;
      }
      iVar7 = 0;
      pfVar4 = DAT_007b8630;
      if (0 < (int)DAT_007b8630) {
        do {
          FUN_0066a3b0(pfVar4,(uint)*(ushort *)((int)&DAT_007b83f0 + iVar7 * 4 + 2),
                       (float)(uint)*(ushort *)(&DAT_007b83f0 + iVar7));
          iVar7 = iVar7 + 1;
          iVar2 = DAT_007b7808;
          pfVar4 = extraout_ECX_01;
        } while (iVar7 < (int)DAT_007b8630);
      }
      local_5c = fVar12;
      if (DAT_007a0f8c < iVar2) {
        DAT_007a0f8c = iVar2;
      }
      goto LAB_0066b100;
    }
  }
  _DAT_007c76f8 = DAT_00768d70;
LAB_0066b4cc:
  return &DAT_007c76f8;
}

