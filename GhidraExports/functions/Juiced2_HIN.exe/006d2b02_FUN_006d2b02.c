// FUN_006d2b02 at 006d2b02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_006d2b02(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  undefined1 in_XMM0 [16];
  undefined2 in_XMM1_Wa;
  undefined2 in_XMM1_Wb;
  undefined2 in_XMM1_Wc;
  ushort in_XMM1_Wd;
  double dVar11;
  ushort uVar15;
  ushort in_XMM1_Wh;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  longlong lVar16;
  ulonglong in_XMM2_Qb;
  undefined1 auVar17 [16];
  longlong lVar20;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulonglong uVar21;
  undefined1 in_XMM3 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  ulonglong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  
  dVar10 = in_XMM0._0_8_;
  dVar9 = (double)((ulonglong)dVar10 >> 0x2c);
  uVar1 = in_XMM0._6_2_;
  uVar2 = (SUB82(dVar9,0) & 0xff) + 1 & 0x1fe;
  dVar29 = (double)((ulonglong)dVar10 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)(&DAT_0073f2f0 + uVar2 * 4);
  dVar26 = *(double *)(&DAT_0073f2f0 + uVar2 * 4);
  dVar28 = *(double *)(&DAT_0073f700 + uVar2 * 8);
  uVar6 = 0x7fef - uVar1;
  uVar2 = in_XMM0._0_4_;
  uVar8 = in_XMM0._4_4_;
  if ((uVar1 - 0x10 | uVar6) < 0x80000000) {
    uVar6 = 0;
    uVar7 = 0x3fe7f;
LAB_006d2b88:
    uVar3 = ((ushort)((ulonglong)dVar29 >> 0x26) & 0xff) + 1 & 0x1fe;
    dVar25 = (double)((ulonglong)dVar10 & 0xfffffffffffff | DAT_00742b90);
    dVar11 = (double)((ulonglong)dVar25 & 0xfffffffff8000000);
    auVar23._8_8_ = in_XMM3._8_8_ >> 0x1f;
    dVar25 = dVar25 - dVar11;
    uVar4 = ((ushort)((ulonglong)(dVar29 * *(double *)(&DAT_0073ff10 + uVar3 * 4)) >> 0x1f) & 0x1ff)
            + 1 & 0x3fe;
    dVar27 = dVar26 * *(double *)(&DAT_0073ff10 + uVar3 * 4) *
             *(double *)(&DAT_00740b30 + uVar4 * 4);
    dVar29 = dVar29 * *(double *)(&DAT_0073ff10 + uVar3 * 4) *
             *(double *)(&DAT_00740b30 + uVar4 * 4);
    dVar10 = (double)((ulonglong)dVar27 & 0xfffffffff8000000);
    dVar27 = dVar27 - dVar10;
    dVar28 = dVar28 + *(double *)(&DAT_00740320 + uVar3 * 8) +
             (double)(int)((longlong)dVar9 - (ulonglong)uVar7 >> 8) +
             *(double *)(&DAT_00741340 + uVar4 * 8) + dVar29 + -1.442694902420044;
    dVar26 = (double)CONCAT26(in_XMM1_Wd,CONCAT24(in_XMM1_Wc,CONCAT22(in_XMM1_Wb,in_XMM1_Wa)));
    auVar23._0_8_ = 0xfffffffff8000000;
    uVar7 = (uint)(ushort)((ulonglong)dVar28 >> 0x30);
    dVar28 = dVar28 - ((((dVar29 - dVar10 * dVar11) - dVar11 * dVar27) - dVar10 * dVar25) -
                      dVar25 * dVar27);
    if ((in_XMM1_Wd & 0x7ff0) < 0x7ff0) {
      iVar5 = ((in_XMM1_Wd & 0x7ff0) - 0x3ff0) + (uVar7 & 0x7ff0);
      if (0x7fffffff < (0x40a0U - iVar5 | iVar5 - 0x3c70U)) {
        uVar2 = (ushort)((ulonglong)(dVar26 * dVar28) >> 0x30) & 0x7ff0;
        uVar8 = uVar2 - 0x3c70;
        uVar2 = 0x40a0 - uVar2 | uVar8;
        if (0x7fffffff < uVar2) {
          if (0x7fffffff < uVar8) {
            return CONCAT44(uVar2,uVar8);
          }
          uVar8 = (uVar1 & 0x7ff0) - 0x3ff0;
          uVar2 = (in_XMM1_Wd ^ uVar8) & 0x8000;
          if (uVar2 != 0) goto LAB_006d34bc;
          goto LAB_006d34d9;
        }
      }
      uVar2 = (uint)ROUND((double)((ulonglong)dVar26 & 0xfffffffff8000000) *
                          (double)((ulonglong)dVar28 & 0xfffffffff8000000) * 128.0);
      uVar8 = 0x1ff7f - uVar2 | uVar2 + 0x1e1ff;
      if (0 < (int)uVar8) {
        return CONCAT44(0xbf80,(uVar2 & 0x7f) * 0x10);
      }
      if ((int)uVar2 < 1) {
        if ((int)uVar2 < -0x3fdff) {
LAB_006d34bc:
          return CONCAT44(uVar8,uVar2);
        }
        uVar2 = (uVar2 & 0xffffff80) + 0x3fe80;
      }
      else {
        if (0x3ffff < uVar2) {
LAB_006d34d9:
          return CONCAT44(uVar8,0xffef);
        }
        uVar2 = uVar2 - 0x80 & 0xffffff80;
      }
      uVar8 = ((int)-(uVar2 - 0x1ff80) >> 7) + 2;
      iVar5 = uVar8 + (uVar8 & 0x20);
      if ((int)(uVar2 - 0x1ff80) < 1) {
        return CONCAT44(iVar5,0xbf80);
      }
      return CONCAT44(iVar5,0xbf80);
    }
    uVar21 = CONCAT26(in_XMM1_Wd,CONCAT24(in_XMM1_Wc,CONCAT22(in_XMM1_Wb,in_XMM1_Wa)));
    auVar17._8_8_ = in_XMM2_Qb;
    auVar17._0_8_ = uVar21;
    if (uVar2 == 0) {
      uVar3 = 0;
      uVar4 = uVar8;
      if (uVar8 == 0x3ff00000) goto LAB_006d3304;
      uVar7 = uVar8;
      if (uVar8 == 0xbff00000) {
        uVar21 = uVar21 & 0xfffffffffffff;
        auVar13._0_4_ = -(uint)((int)uVar21 == 0);
        auVar13._4_4_ = -(uint)((int)(uVar21 >> 0x20) == 0);
        auVar13._8_4_ = -(uint)((int)(auVar23._8_8_ & in_XMM2_Qb) == 0);
        auVar13._12_4_ = -(uint)((int)((auVar23._8_8_ & in_XMM2_Qb) >> 0x20) == 0);
        uVar3 = (uint)(ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                               (ushort)((byte)(auVar13._12_4_ >> 7) & 1) << 0xc |
                               (ushort)((byte)(auVar13._12_4_ >> 0xf) & 1) << 0xd |
                               (ushort)((byte)(auVar13._12_4_ >> 0x17) & 1) << 0xe |
                              (ushort)(byte)(auVar13._12_4_ >> 0x1f) << 0xf);
        if (uVar3 == 0xff) {
          return 0xbff00000000000ff;
        }
        goto LAB_006d32d5;
      }
    }
  }
  else {
    uVar21 = CONCAT26(in_XMM1_Wd,CONCAT24(in_XMM1_Wc,CONCAT22(in_XMM1_Wb,in_XMM1_Wa)));
    auVar23._8_8_ = in_XMM3._8_8_;
    auVar23._0_8_ = 0x7fffffffffffffff;
    auVar17._8_8_ = in_XMM2_Qb;
    auVar17._0_8_ = uVar21;
    uVar7 = (uint)(uVar21 >> 0x20) & 0x7fffffff;
    if (uVar7 < 0x7ff00000) {
      if (CONCAT22(in_XMM1_Wb,in_XMM1_Wa) == 0 && (uVar21 & 0x7fffffff00000000) == 0) {
        return CONCAT44(uVar8,uVar2 | uVar8 & 0x7fffffff) & 0x7fffffffffffffff;
      }
      if ((int)uVar6 < 0) {
        uVar6 = 0x7fef - uVar6;
        auVar22._8_8_ = auVar23._8_8_ << 0x34;
        auVar22._0_8_ = 0xfff0000000000000;
        iVar5 = (uVar7 >> 0x14) - 0x3f3;
        auVar23 = (undefined1  [16])0x0;
        uVar15 = (in_XMM1_Wh & in_XMM3._14_2_) >> 4;
        lVar16 = SUB168(auVar17 | auVar22,0) <<
                 (ulonglong)
                 CONCAT22((ushort)(-1 < iVar5) * (short)((uint)iVar5 >> 0x10),
                          (ushort)(-1 < (short)iVar5) * (short)iVar5);
        lVar20 = SUB168(auVar17 | auVar22,8) << (ulonglong)(ushort)((-1 < (short)uVar15) * uVar15);
        auVar18._0_4_ = -(uint)((int)lVar16 == 0);
        auVar18._4_4_ = -(uint)((int)((ulonglong)lVar16 >> 0x20) == 0);
        auVar18._8_4_ = -(uint)((int)lVar20 == 0);
        auVar18._12_4_ = -(uint)((int)((ulonglong)lVar20 >> 0x20) == 0);
        uVar3 = (uint)(ushort)((ushort)(SUB161(auVar18 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                               (ushort)((byte)(auVar18._12_4_ >> 7) & 1) << 0xc |
                               (ushort)((byte)(auVar18._12_4_ >> 0xf) & 1) << 0xd |
                               (ushort)((byte)(auVar18._12_4_ >> 0x17) & 1) << 0xe |
                              (ushort)(byte)(auVar18._12_4_ >> 0x1f) << 0xf);
        uVar7 = uVar6 & 0x7fff;
        if (0x7fef < uVar7) {
          auVar12._0_4_ = -(uint)((int)((ulonglong)dVar10 & 0xfffffffffffff) == 0);
          auVar12._4_4_ = -(uint)((int)(((ulonglong)dVar10 & 0xfffffffffffff) >> 0x20) == 0);
          auVar12._8_4_ = 0xffffffff;
          auVar12._12_4_ = 0xffffffff;
          uVar2 = uVar7;
          if ((byte)(SUB161(auVar12 >> 7,0) & 1 | (SUB161(auVar12 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar12 >> 0x17,0) & 1) << 2 | (SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar12 >> 0x27,0) & 1) << 4 | (SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar12 >> 0x37,0) & 1) << 6 | SUB161(auVar12 >> 0x3f,0) << 7) != 0xff)
          goto LAB_006d3167;
          if ((uVar1 & 0x8000) != 0) {
            if (((uVar3 & 0xff) != 0xff) ||
               (lVar16 = CONCAT26(in_XMM1_Wd,CONCAT24(in_XMM1_Wc,CONCAT22(in_XMM1_Wb,in_XMM1_Wa)))
                         << (ulonglong)
                            ((((uint)(((ulonglong)in_XMM1_Wd << 0x30) >> 0x20) & 0x7fffffff) >> 0x14
                             ) - 0x3f4), auVar19._0_4_ = -(uint)((int)lVar16 == 0),
               auVar19._4_4_ = -(uint)((int)((ulonglong)lVar16 >> 0x20) == 0),
               auVar19._8_4_ = 0xffffffff, auVar19._12_4_ = 0xffffffff,
               (byte)(SUB161(auVar19 >> 7,0) & 1 | (SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                      (SUB161(auVar19 >> 0x17,0) & 1) << 2 | (SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                      (SUB161(auVar19 >> 0x27,0) & 1) << 4 | (SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                      (SUB161(auVar19 >> 0x37,0) & 1) << 6 | SUB161(auVar19 >> 0x3f,0) << 7) == 0xff
               )) {
              uVar2 = in_XMM1_Wd & 0x8000;
              if ((in_XMM1_Wd & 0x8000) != 0) {
                return CONCAT44(uVar6,(uint)in_XMM1_Wd) & 0x7fff00008000;
              }
              goto LAB_006d32c9;
            }
            uVar3 = in_XMM1_Wd & 0x8000;
            if ((in_XMM1_Wd & 0x8000) == 0) {
              return CONCAT44(uVar6,(uint)in_XMM1_Wd) & 0x7fff00008000;
            }
            goto LAB_006d310d;
          }
          uVar2 = in_XMM1_Wd & 0x8000;
          if ((in_XMM1_Wd & 0x8000) != 0) {
            return CONCAT44(uVar6,(uint)in_XMM1_Wd) & 0x7fff00008000;
          }
          goto LAB_006d32c9;
        }
        if ((uVar3 & 0xff) == 0xff) {
          auVar23 = ZEXT816(0x8000000000000000);
          lVar16 = CONCAT26(in_XMM1_Wd,CONCAT24(in_XMM1_Wc,CONCAT22(in_XMM1_Wb,in_XMM1_Wa))) <<
                   (ulonglong)
                   ((((uint)(((ulonglong)in_XMM1_Wd << 0x30) >> 0x20) & 0x7fffffff) >> 0x14) - 0x3f4
                   );
          auVar17._0_4_ = -(uint)((int)lVar16 == 0);
          auVar17._4_4_ = -(uint)((int)((ulonglong)lVar16 >> 0x20) == auVar23._4_4_);
          auVar17._8_4_ = -(uint)(auVar18._8_4_ == 0);
          auVar17._12_4_ = -(uint)(auVar18._12_4_ == 0);
          uVar6 = (ushort)((ushort)(SUB161(auVar17 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar7) {
            uVar7 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar17._8_8_;
            goto LAB_006d2b88;
          }
          goto LAB_006d2f89;
        }
        uVar21 = (ulonglong)dVar10 >> 0x20;
        in_XMM2_Qb = auVar18._8_8_ >> 0x20;
        uVar7 = uVar2 | uVar8 & 0x7fffffff;
        uVar6 = 0;
        uVar3 = 0;
        if (uVar7 != 0) {
          return CONCAT44(uVar8,uVar7) & 0x7fffffffffffffff;
        }
LAB_006d300f:
        in_XMM3 = auVar23;
        dVar10 = dVar9;
        if ((uVar3 & 0x7fffffff) == 0) {
          if ((in_XMM1_Wd & 0x8000) != 0) {
            uVar3 = uVar3 & uVar6 << 0xd;
            return CONCAT44(uVar3,uVar3) | 0x7ff0000000000000;
          }
          uVar3 = uVar3 & uVar6 << 0xd;
          uVar7 = 0;
          if (uVar3 == 0) {
            return ((ulonglong)CONCAT22(in_XMM1_Wd,in_XMM1_Wc) & 0x80000000) << 0x20;
          }
LAB_006d310d:
          return CONCAT44(uVar7,uVar3);
        }
      }
      else {
        uVar6 = 0;
LAB_006d2f89:
        dVar29 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar17._8_8_;
        uVar21 = 0x3ff0000000000000;
        dVar9 = dVar10 * 1.8446744073709552e+19;
        uVar3 = uVar8;
        in_XMM3 = auVar23;
        dVar10 = dVar9;
        if (uVar2 == 0) goto LAB_006d300f;
      }
      dVar9 = (double)((ulonglong)ABS(dVar10) >> 0x2c);
      uVar7 = (SUB82(dVar9,0) & 0xff) + 1 & 0x1fe;
      dVar29 = (double)((ulonglong)dVar29 & (ulonglong)dVar10 | uVar21) *
               *(double *)(&DAT_0073f2f0 + uVar7 * 4);
      dVar26 = *(double *)(&DAT_0073f2f0 + uVar7 * 4);
      dVar28 = *(double *)(&DAT_0073f700 + uVar7 * 8);
      uVar7 = 0x43e7f;
      goto LAB_006d2b88;
    }
    uVar3 = uVar8 & 0x7fffffff;
    uVar6 = uVar8;
    uVar7 = uVar2;
    if ((0x7fefffff < uVar3) && ((0x7ff00000 < uVar3 || (uVar2 != 0)))) {
LAB_006d3167:
      return CONCAT44(uVar2,uVar3);
    }
  }
  uVar21 = auVar17._0_8_ & 0xfffffffffffff;
  uVar24 = auVar23._8_8_ & auVar17._8_8_;
  auVar14._0_4_ = -(uint)((int)uVar21 == 0);
  auVar14._4_4_ = -(uint)((int)(uVar21 >> 0x20) == 0);
  auVar14._8_4_ = -(uint)((int)uVar24 == 0);
  auVar14._12_4_ = -(uint)((int)(uVar24 >> 0x20) == 0);
  uVar3 = (uint)(ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7);
  if (uVar3 != 0xff) {
LAB_006d32d5:
    return CONCAT44(uVar7,uVar3);
  }
  uVar3 = auVar17._6_2_ & 0x8000;
  uVar7 = uVar7 | uVar6 ^ 0xbff00000;
  uVar4 = 0;
  if (uVar7 != 0) {
    if ((auVar17._6_2_ & 0x8000) == 0) {
      uVar2 = uVar1 & 0x7ff0;
      if (uVar2 < 0x3ff0) {
        return CONCAT44(uVar7,(uint)uVar1) & 0xffffffff00007ff0;
      }
    }
    else {
      if (0x3fef < (uVar1 & 0x7ff0)) {
        return CONCAT44(uVar7,(uint)uVar1) & 0xffffffff00007ff0;
      }
      uVar7 = uVar8 & 0x7fffffff | uVar2;
      if (uVar7 == 0) {
        return 0x3ff0;
      }
    }
LAB_006d32c9:
    return CONCAT44(uVar7,uVar2);
  }
LAB_006d3304:
  return CONCAT44(uVar4,uVar3);
}

