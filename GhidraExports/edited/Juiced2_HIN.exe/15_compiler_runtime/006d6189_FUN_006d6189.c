// FUN_006d6189 at 006d6189

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_006d6189(double param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  ushort uVar18;
  ushort in_XMM1_Wh;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  longlong lVar19;
  ulonglong in_XMM2_Qb;
  undefined1 auVar20 [16];
  longlong lVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  ulonglong uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  dVar10 = (double)((ulonglong)param_1 >> 0x2c);
  uVar9 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar2 = (SUB82(dVar10,0) & 0xff) + 1 & 0x1fe;
  dVar33 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)((int)&DAT_00747250 + uVar2 * 4);
  dVar29 = *(double *)((int)&DAT_00747250 + uVar2 * 4);
  dVar11 = *(double *)(&DAT_00747660 + uVar2 * 8);
  dVar31 = *(double *)(&UNK_00747668 + uVar2 * 8);
  uVar2 = 0x7fef - uVar9;
  iVar5 = SUB84(param_1,0);
  uVar6 = (uint)((ulonglong)param_1 >> 0x20);
  dVar30 = param_1;
  if (0x7fffffff < (uVar9 - 0x10 | uVar2)) {
    auVar20._4_4_ = param_3;
    auVar20._0_4_ = param_2;
    auVar25._8_8_ = in_XMM3._8_8_;
    auVar25._0_8_ = 0x7fffffffffffffff;
    auVar20._8_8_ = in_XMM2_Qb;
    uVar7 = param_3 & 0x7fffffff;
    if (uVar7 < 0x7ff00000) {
      if (param_2 == 0 && uVar7 == 0) {
        dVar29 = 1.0;
        iVar8 = 0x1a;
        if (iVar5 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          iVar8 = 0x1d;
          if (((uVar6 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar6 & 0x7fffffff) < 0x7ff00000 || (iVar5 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_006d6990;
      }
      if ((int)uVar2 < 0) {
        auVar24._8_8_ = auVar25._8_8_ << 0x34;
        auVar24._0_8_ = 0xfff0000000000000;
        iVar8 = (uVar7 >> 0x14) - 0x3f3;
        auVar25 = (undefined1  [16])0x0;
        uVar18 = (in_XMM1_Wh & in_XMM3._14_2_) >> 4;
        lVar19 = SUB168(auVar20 | auVar24,0) <<
                 (ulonglong)
                 CONCAT22((ushort)(-1 < iVar8) * (short)((uint)iVar8 >> 0x10),
                          (ushort)(-1 < (short)iVar8) * (short)iVar8);
        lVar23 = SUB168(auVar20 | auVar24,8) << (ulonglong)(ushort)((-1 < (short)uVar18) * uVar18);
        auVar21._0_4_ = -(uint)((int)lVar19 == 0);
        auVar21._4_4_ = -(uint)((int)((ulonglong)lVar19 >> 0x20) == 0);
        auVar21._8_4_ = -(uint)((int)lVar23 == 0);
        auVar21._12_4_ = -(uint)((int)((ulonglong)lVar23 >> 0x20) == 0);
        bVar1 = SUB161(auVar21 >> 7,0) & 1 | (SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar21 >> 0x17,0) & 1) << 2 | (SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar21 >> 0x27,0) & 1) << 4 | (SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar21 >> 0x37,0) & 1) << 6 | SUB161(auVar21 >> 0x3f,0) << 7;
        uVar7 = 0x7fef - uVar2 & 0x7fff;
        if (0x7fef < uVar7) {
          auVar14._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar14._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar14._8_4_ = 0xffffffff;
          auVar14._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar14 >> 7,0) & 1 | (SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar14 >> 0x17,0) & 1) << 2 | (SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar14 >> 0x27,0) & 1) << 4 | (SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar14 >> 0x37,0) & 1) << 6 | SUB161(auVar14 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar1 != 0xff) ||
                 (lVar19 = CONCAT44(param_3,param_2) <<
                           (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 auVar22._0_4_ = -(uint)((int)lVar19 == 0),
                 auVar22._4_4_ = -(uint)((int)((ulonglong)lVar19 >> 0x20) == 0),
                 auVar22._8_4_ = 0xffffffff, auVar22._12_4_ = 0xffffffff,
                 (byte)(SUB161(auVar22 >> 7,0) & 1 | (SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar22 >> 0x17,0) & 1) << 2 | (SUB161(auVar22 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar22 >> 0x2f,0) & 1) << 5 | (SUB161(auVar22 >> 0x37,0) & 1) << 6
                       | SUB161(auVar22 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_006d6917;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_006d67a9;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_006d6917;
          }
          goto LAB_006d67ef;
        }
        if (bVar1 == 0xff) {
          auVar25 = ZEXT816(0x8000000000000000);
          lVar19 = CONCAT44(param_3,param_2) <<
                   (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          auVar20._0_4_ = -(uint)((int)lVar19 == 0);
          auVar20._4_4_ = -(uint)((int)((ulonglong)lVar19 >> 0x20) == auVar25._4_4_);
          auVar20._8_4_ = -(uint)(auVar21._8_4_ == 0);
          auVar20._12_4_ = -(uint)(auVar21._12_4_ == 0);
          uVar2 = (ushort)((ushort)(SUB161(auVar20 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar7) {
            uVar7 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar20._8_8_;
            goto LAB_006d6206;
          }
          goto LAB_006d6624;
        }
        uVar26 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = auVar21._8_8_ >> 0x20;
        uVar2 = 0;
        uVar7 = 0;
        if (iVar5 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          dVar29 = -NAN;
          iVar8 = 0x1c;
          goto LAB_006d6990;
        }
LAB_006d66aa:
        in_XMM3 = auVar25;
        dVar30 = dVar10;
        if ((uVar7 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar7 & uVar2 << 0xd) == 0) {
              return (float10)0;
            }
LAB_006d67a9:
            return (float10)-0.0;
          }
          dVar29 = (double)((ulonglong)(uVar7 & uVar2 << 0xd | 0x7ff00000) << 0x20);
          iVar8 = 0x1b;
          goto LAB_006d6990;
        }
      }
      else {
        uVar2 = 0;
LAB_006d6624:
        dVar33 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar20._8_8_;
        uVar26 = 0x3ff0000000000000;
        dVar10 = param_1 * 1.8446744073709552e+19;
        uVar7 = uVar6;
        in_XMM3 = auVar25;
        dVar30 = dVar10;
        if (iVar5 == 0) goto LAB_006d66aa;
      }
      dVar10 = (double)((ulonglong)ABS(dVar30) >> 0x2c);
      uVar7 = (SUB82(dVar10,0) & 0xff) + 1 & 0x1fe;
      dVar33 = (double)((ulonglong)dVar33 & (ulonglong)dVar30 | uVar26) *
               *(double *)((int)&DAT_00747250 + uVar7 * 4);
      dVar29 = *(double *)((int)&DAT_00747250 + uVar7 * 4);
      dVar11 = *(double *)(&DAT_00747660 + uVar7 * 8);
      dVar31 = *(double *)(&UNK_00747668 + uVar7 * 8);
      uVar7 = 0x43e7f;
      goto LAB_006d6206;
    }
    dVar11 = param_1;
    if ((0x7fefffff < (uVar6 & 0x7fffffff)) && ((0x7ff00000 < (uVar6 & 0x7fffffff) || (iVar5 != 0)))
       ) {
LAB_006d67ef:
      dVar29 = param_1 + param_1;
      iVar8 = 0x3ee;
      goto LAB_006d6990;
    }
    goto LAB_006d68a5;
  }
  uVar2 = 0;
  uVar7 = 0x3fe7f;
LAB_006d6206:
  uVar3 = ((ushort)((ulonglong)dVar33 >> 0x26) & 0xff) + 1 & 0x1fe;
  dVar27 = (double)((ulonglong)dVar30 & 0xfffffffffffff | DAT_0074aaf0);
  dVar12 = (double)((ulonglong)dVar27 & 0xfffffffff8000000);
  dVar27 = dVar27 - dVar12;
  uVar4 = ((ushort)((ulonglong)(dVar33 * *(double *)(&DAT_00747e70 + uVar3 * 4)) >> 0x1f) & 0x1ff) +
          1 & 0x3fe;
  dVar28 = dVar29 * *(double *)(&DAT_00747e70 + uVar3 * 4) * *(double *)(&DAT_00748a90 + uVar4 * 4);
  dVar33 = dVar33 * *(double *)(&DAT_00747e70 + uVar3 * 4) * *(double *)(&DAT_00748a90 + uVar4 * 4);
  dVar30 = dVar11 + *(double *)(&DAT_00748280 + uVar3 * 8) +
           (double)(int)((longlong)dVar10 - (ulonglong)uVar7 >> 8) +
           *(double *)(&DAT_007492a0 + uVar4 * 8);
  dVar32 = dVar31 + *(double *)(&DAT_00748288 + uVar3 * 8) + *(double *)(&DAT_007492a8 + uVar4 * 8);
  dVar11 = (double)((ulonglong)dVar28 & 0xfffffffff8000000);
  dVar28 = dVar28 - dVar11;
  dVar34 = dVar33 + -1.442694902420044;
  dVar31 = dVar30 + dVar34;
  dVar29 = (double)CONCAT44(param_3,param_2);
  uVar18 = (ushort)(param_3 >> 0x10);
  dVar30 = dVar30 - dVar31;
  uVar3 = (uint)(ushort)((ulonglong)dVar31 >> 0x30);
  dVar11 = (((dVar33 - dVar11 * dVar12) - dVar12 * dVar28) - dVar11 * dVar27) - dVar27 * dVar28;
  dVar33 = dVar34 - dVar11;
  dVar10 = dVar31 - dVar11;
  uVar7 = uVar18 & 0x7ff0;
  if (0x7fef < uVar7) {
    dVar29 = (double)CONCAT44(param_3,param_2);
    auVar20._8_8_ = in_XMM2_Qb;
    auVar20._0_8_ = dVar29;
    auVar25._0_8_ = (ulonglong)dVar29 & 0xfffffffffffff;
    auVar25._8_8_ = in_XMM3._8_8_ >> 0x1f & in_XMM2_Qb;
    auVar15._0_4_ = -(uint)((int)auVar25._0_8_ == 0);
    auVar15._4_4_ = -(uint)((int)(auVar25._0_8_ >> 0x20) == 0);
    auVar15._8_4_ = -(uint)((int)auVar25._8_8_ == 0);
    auVar15._12_4_ = -(uint)((int)(auVar25._8_8_ >> 0x20) == 0);
    if ((byte)(SUB161(auVar15 >> 7,0) & 1 | (SUB161(auVar15 >> 0xf,0) & 1) << 1 |
               (SUB161(auVar15 >> 0x17,0) & 1) << 2 | (SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
               (SUB161(auVar15 >> 0x27,0) & 1) << 4 | (SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
               (SUB161(auVar15 >> 0x37,0) & 1) << 6 | SUB161(auVar15 >> 0x3f,0) << 7) == 0xff) {
      dVar11 = (double)CONCAT44(uVar2,uVar3);
      if (iVar5 == 0) {
        if (uVar6 != 0x3ff00000) {
          dVar11 = (double)CONCAT44(uVar2,uVar6);
          if (uVar6 == 0xbff00000) {
            return (float10)1;
          }
          goto LAB_006d68a5;
        }
      }
      else {
LAB_006d68a5:
        dVar29 = auVar20._0_8_;
        uVar26 = auVar25._8_8_ & auVar20._8_8_;
        auVar16._0_4_ = -(uint)((int)((ulonglong)dVar29 & 0xfffffffffffff) == 0);
        auVar16._4_4_ = -(uint)((int)(((ulonglong)dVar29 & 0xfffffffffffff) >> 0x20) == 0);
        auVar16._8_4_ = -(uint)((int)uVar26 == 0);
        auVar16._12_4_ = -(uint)((int)(uVar26 >> 0x20) == 0);
        if ((byte)(SUB161(auVar16 >> 7,0) & 1 | (SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                   (SUB161(auVar16 >> 0x17,0) & 1) << 2 | (SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                   (SUB161(auVar16 >> 0x27,0) & 1) << 4 | (SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                   (SUB161(auVar16 >> 0x37,0) & 1) << 6 | SUB161(auVar16 >> 0x3f,0) << 7) != 0xff)
        goto LAB_006d691e;
        if (dVar11 != -1.0) {
          if ((auVar20._6_2_ & 0x8000) == 0) {
            if ((uVar9 & 0x7ff0) < 0x3ff0) {
              return (float10)0;
            }
          }
          else if (0x3fef < (uVar9 & 0x7ff0)) {
            return (float10)0;
          }
LAB_006d6917:
          return (float10)INFINITY;
        }
      }
      dVar29 = 1.0;
      iVar8 = 0x1c;
    }
    else {
LAB_006d691e:
      dVar29 = dVar29 + dVar29;
      iVar8 = 0x3ee;
    }
    goto LAB_006d6990;
  }
  iVar5 = (uVar7 - 0x3ff0) + (uVar3 & 0x7ff0);
  if ((0x40a0U - iVar5 | iVar5 - 0x3c70U) < 0x80000000) {
LAB_006d6358:
    dVar12 = (double)((ulonglong)dVar29 & 0xfffffffff8000000);
    dVar27 = (double)((ulonglong)dVar10 & 0xfffffffff8000000);
    dVar11 = (dVar30 + dVar34) - (dVar11 - (dVar31 - dVar10));
    dVar31 = dVar12 * dVar27 * 128.0;
    uVar6 = (uint)ROUND(dVar31);
    dVar29 = dVar12 * (dVar10 - dVar27) + dVar27 * (dVar29 - dVar12) +
             (dVar10 - dVar27) * (dVar29 - dVar12);
    if (0 < (int)(0x1ff7f - uVar6 | uVar6 + 0x1e1ff)) {
      iVar5 = (uVar6 & 0x7f) * 0x10;
      auVar13._0_8_ = (double)((ulonglong)((uVar2 + uVar6 & 0xffffff80) + 0x1ff80) << 0x2d);
      auVar13._8_4_ = 0;
      auVar13._12_4_ = (int)((ulonglong)auVar13._0_8_ >> 0x20);
      dVar30 = *(double *)(&DAT_0074a2d0 + iVar5) * auVar13._0_8_;
      dVar29 = (dVar31 - ((dVar31 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
               dVar29 + ((dVar33 * 0.16015105075297303 + dVar33 * dVar33 * -0.08325619496072671) *
                         dVar33 * dVar33 +
                         dVar33 * 9.597935033233511e-08 + dVar33 * dVar33 * -0.3465736568077919 +
                        dVar32 + dVar11) * (double)CONCAT44(param_3,param_2);
      return (float10)(dVar29 * dVar29 * dVar30 *
                       (dVar29 * 0.0013333558146428443 + 0.009618129107628477) * dVar29 * dVar29 +
                       *(double *)(&UNK_0074a2d8 + iVar5) * auVar13._8_8_ +
                       (dVar29 * 0.055504108664821576 + 0.2402265069591007) * dVar29 * dVar29 *
                       dVar30 + dVar29 * 0.6931471805599453 * dVar30 + dVar30);
    }
    if ((int)uVar6 < 1) {
      if ((int)uVar6 < -0x3fdff) {
LAB_006d6be9:
        dVar29 = (double)((ulonglong)uVar2 << 0x2d);
        iVar8 = 0x19;
        goto LAB_006d6990;
      }
      uVar2 = uVar2 + 0x80;
      uVar7 = (uVar6 & 0xffffff80) + 0x3fe80;
      uVar9 = 0;
    }
    else {
      if (0x3ffff < uVar6) goto LAB_006d6c0c;
      uVar2 = uVar2 + 0x3ff00;
      uVar7 = uVar6 - 0x80 & 0xffffff80;
      uVar9 = 0x3ff0;
    }
    iVar5 = (uVar6 & 0x7f) * 0x10;
    uVar6 = ((int)-(uVar7 - 0x1ff80) >> 7) + 2;
    auVar17._0_8_ = (double)((ulonglong)uVar7 << 0x2d);
    auVar17._8_4_ = 0;
    auVar17._12_4_ = (int)((ulonglong)auVar17._0_8_ >> 0x20);
    dVar10 = *(double *)(&DAT_0074a2d0 + iVar5) * auVar17._0_8_;
    dVar11 = (dVar31 - ((dVar31 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
             dVar29 + ((dVar33 * 0.16015105075297303 + dVar33 * dVar33 * -0.08325619496072671) *
                       dVar33 * dVar33 +
                       dVar33 * 9.597935033233511e-08 + dVar33 * dVar33 * -0.3465736568077919 +
                      dVar32 + dVar11) * (double)CONCAT44(param_3,param_2);
    dVar29 = (double)((ulonglong)uVar2 << 0x2d);
    uVar26 = (ulonglong)(uVar6 + (uVar6 & 0x20));
    dVar31 = (double)(-1L << uVar26 & (ulonglong)dVar10);
    dVar11 = dVar11 * dVar11 * dVar10 *
             (dVar11 * 0.0013333558146428443 + 0.009618129107628477) * dVar11 * dVar11 +
             *(double *)(&UNK_0074a2d8 + iVar5) * auVar17._8_8_ +
             (dVar11 * 0.055504108664821576 + 0.2402265069591007) * dVar11 * dVar11 * dVar10 +
             dVar11 * 0.6931471805599453 * dVar10;
    dVar30 = (double)((ulonglong)(dVar31 + dVar11) & -1L << uVar26);
    dVar11 = dVar11 + (dVar31 - dVar30) + (dVar10 - dVar31);
    if ((int)(uVar7 - 0x1ff80) < 1) {
      dVar29 = dVar11 * dVar29 + dVar30 * dVar29;
      dVar29 = dVar29 + (double)((ulonglong)uVar9 << 0x30) * dVar29;
      iVar8 = 0x18;
      if ((((ushort)((ulonglong)dVar29 >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (iVar8 = 0x19, ((ulonglong)dVar29 & 0x7ff0000000000000) != 0)) {
        return (float10)dVar29;
      }
    }
    else {
      dVar29 = (dVar11 + dVar30) * dVar29;
      dVar29 = dVar29 + (double)((ulonglong)uVar9 << 0x30) * dVar29;
      iVar8 = 0x18;
      if ((((ushort)((ulonglong)dVar29 >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (iVar8 = 0x19, ((ulonglong)dVar29 & 0x7ff0000000000000) != 0)) {
        return (float10)dVar29;
      }
    }
  }
  else {
    dVar31 = dVar29 * dVar10;
    uVar6 = (ushort)((ulonglong)dVar31 >> 0x30) & 0x7ff0;
    uVar7 = uVar6 - 0x3c70;
    if ((0x40a0 - uVar6 | uVar7) < 0x80000000) goto LAB_006d6358;
    if (0x7fffffff < uVar7) {
      return (float10)(double)((ulonglong)(uVar2 | 0x1ff80) << 0x2d);
    }
    if (((uVar18 ^ (uVar9 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_006d6be9;
LAB_006d6c0c:
    iVar8 = 0x18;
    if (uVar2 == 0) {
      dVar29 = INFINITY;
    }
    else {
      dVar29 = -INFINITY;
    }
  }
LAB_006d6990:
  ___libm_error_support(&param_1,(undefined8 *)&param_2,(double *)&stack0xfffffff4,iVar8);
  return (float10)dVar29;
}

