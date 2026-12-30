// FUN_0053f8ea at 0053f8ea

undefined4 FUN_0053f8ea(void)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int unaff_EBP;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  
  FUN_009d869f();
  puVar5 = *(undefined4 **)(unaff_EBP + 0xc);
  pbVar18 = *(byte **)(unaff_EBP + 0x14);
  iVar15 = 0;
  iVar17 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)pbVar18 = *puVar5;
  uVar6 = puVar5[1];
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(pbVar18 + 4) = uVar6;
  if (iVar17 == 1) {
    do {
      bVar2 = *pbVar18;
      pbVar9 = (byte *)(unaff_EBP + -0x10);
      pbVar11 = &DAT_00cbf070 + ((uint)(bVar2 >> 4) + iVar15) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      do {
        *pbVar9 = *pbVar9 | pbVar11[((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80] | *pbVar11;
        pbVar9 = pbVar9 + 1;
        pbVar11 = pbVar11 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar15 = iVar15 + 0x20;
      pbVar18 = pbVar18 + 1;
    } while (iVar15 < 0x100);
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0xc);
    *(char *)(unaff_EBP + -0x15) = (char)*(undefined4 *)(unaff_EBP + -0x10);
    *(char *)(unaff_EBP + -0x11) = (char)*(undefined4 *)(unaff_EBP + -0xc);
    *(undefined1 *)(unaff_EBP + -0x18) = *(undefined1 *)(unaff_EBP + -0xd);
    uVar3 = *(undefined1 *)(unaff_EBP + -0x16);
    *(undefined1 *)(unaff_EBP + -0x16) = *(undefined1 *)(unaff_EBP + -0x17);
    *(undefined1 *)(unaff_EBP + -0x17) = uVar3;
    *(undefined1 *)(unaff_EBP + -0x14) = *(undefined1 *)(unaff_EBP + -9);
    uVar3 = *(undefined1 *)(unaff_EBP + -0x12);
    *(undefined1 *)(unaff_EBP + -0x12) = *(undefined1 *)(unaff_EBP + -0x13);
    *(undefined1 *)(unaff_EBP + -0x13) = uVar3;
    uVar16 = *(uint *)(unaff_EBP + -0x14);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar10 = *(uint *)(unaff_EBP + -0x18) ^
             (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0x12) & 0x3f) * 4) |
             *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
             (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xffffffe4) & 0x3f] |
             *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xffffffeb) & 0x3f) * 4) |
             *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff4) & 0x3f) * 4) |
             *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xfffffff2) & 0x3f) * 4) |
             *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffffe) & 0x3f) * 4) |
             *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffff9) & 0x3f) * 4));
    uVar12 = uVar10 << 0x1f | uVar10 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar10 >> 0x1f | uVar10 * 2) ^ 0xfffffffb) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 ^ 0x640) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x18) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xfffffff6) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x28000) >> 0xe & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x74000000) >> 0x1a]);
    uVar19 = uVar16 << 0x1f | uVar16 >> 1;
    uVar12 = *(uint *)(&DAT_00cbec70 + ((uVar19 >> 10 ^ 0xffffffe1) & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbe970 + ((uVar19 >> 0x16 ^ 0xffffffea) & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbea70 + ((uVar19 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbeb70 + ((uVar19 >> 0xe ^ 0xfffffff6) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00cbed70 + ((uVar19 >> 6 ^ 0xfffffff5) & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00cbee70 + ((uVar19 >> 2 ^ 0xfffffff8) & 0x3f) * 4);
    puVar8 = (&PTR_DAT_00cbe870)[(uVar19 ^ 0x68000000) >> 0x1a];
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xffffffed) & 0x3f) * 4) |
                      uVar12 | uVar21 | uVar23 | uVar7 | uVar20 | uVar22 | (uint)puVar8);
    uVar12 = uVar10 << 0x1f | uVar10 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar10 >> 0x1f | uVar10 * 2) ^ 0xfffffff4) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x5800) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x7c000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xffffffe3) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                      *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xffffffef) & 0x3f) * 4));
    uVar20 = uVar16 << 0x1f | uVar16 >> 1;
    uVar12 = *(uint *)(&DAT_00cbed70 + ((uVar20 ^ 0x700) >> 6 & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbea70 + ((uVar20 ^ 0x600000) >> 0x12 & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbee70 + ((uVar20 >> 2 ^ 0xffffffe6) & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbec70 + ((uVar20 >> 10 ^ 0xffffffec) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                      uVar12 | uVar21 | uVar23 | uVar7 |
                      *(uint *)(&DAT_00cbe970 + ((uVar20 >> 0x16 ^ 0xfffffffa) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbeb70 + ((uVar20 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar20 ^ 0x64000000) >> 0x1a]);
    uVar12 = uVar10 << 0x1f | uVar10 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 + (((uVar10 >> 0x1f | uVar10 * 2) ^ 0x13) & 0x3f) * 4
                                ) | *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x4000) >> 10 & 0x3f) * 4)
                       | *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffe9) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xfffffff3) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffffa) & 0x3f) * 4));
    uVar21 = uVar16 << 0x1f | uVar16 >> 1;
    uVar12 = *(uint *)(&DAT_00cbe970 + ((uVar21 >> 0x16 ^ 0xffffffea) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                      uVar12 | *(uint *)(&DAT_00cbea70 + ((uVar21 >> 0x12 ^ 0xffffffe9) & 0x3f) * 4)
                      | *(uint *)(&DAT_00cbee70 + ((uVar21 ^ 0x10) >> 2 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbed70 + ((uVar21 >> 6 ^ 0xfffffff2) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbeb70 + ((uVar21 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[~(uVar21 >> 0x1a) & 0x3f] |
                      *(uint *)(&DAT_00cbec70 + (~(uVar21 >> 10) & 0x3f) * 4));
    uVar12 = uVar10 << 0x1f | uVar10 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 + (((uVar10 >> 0x1f | uVar10 * 2) ^ 0xe) & 0x3f) * 4)
                       | *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x2000) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x2c000000) >> 0x1a]);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 2) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x14000) >> 0xe & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x5c00000) >> 0x16 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xffffffe2) & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xffffffed) & 0x3f] |
                      *(uint *)(&DAT_00cbee70 + (~(uVar12 >> 2) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x5c00) >> 10 & 0x3f) * 4));
    uVar20 = uVar10 << 0x1f | uVar10 >> 1;
    uVar12 = *(uint *)(&DAT_00cbef70 + (((uVar10 >> 0x1f | uVar10 * 2) ^ 0x1d) & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbed70 + ((uVar20 ^ 0x380) >> 6 & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbea70 + ((uVar20 ^ 0x7c0000) >> 0x12 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbe970 + ((uVar20 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar16 = uVar16 ^ (uVar12 | uVar21 | uVar23 | uVar7 |
                       *(uint *)(&DAT_00cbeb70 + ((uVar20 >> 0xe ^ 0xfffffff1) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar20 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar20 ^ 0x14) >> 2 & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar20 ^ 0x10000000) >> 0x1a]);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 2) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x6c) >> 2 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xfffffff7) & 0x3f] |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff5) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbed70 + (~(uVar12 >> 6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x6000) >> 10 & 0x3f) * 4));
    uVar21 = uVar10 << 0x1f | uVar10 >> 1;
    uVar12 = *(uint *)(&DAT_00cbef70 + (((uVar10 >> 0x1f | uVar10 * 2) ^ 0xffffffeb) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar16 = uVar16 ^ (uVar12 | *(uint *)(&DAT_00cbeb70 + ((uVar21 ^ 0x34000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar21 ^ 0x280) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar21 ^ 0x50) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar21 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar21 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                       *(uint *)(&DAT_00cbe970 + ((uVar21 >> 0x16 ^ 0xfffffffc) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + (~(uVar21 >> 10) & 0x3f) * 4));
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xe) & 0x3f) * 4)
                      | *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xffffffe7) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xffffffe5) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffff9) & 0x3f) * 4) |
                        (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x18000000) >> 0x1a]);
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar12 = uVar10 << 0x1f | uVar10 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar10 >> 0x1f | uVar10 * 2) ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x4400000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x3c) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xffffffee) & 0x3f] |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x5c00) >> 10 & 0x3f) * 4));
    uVar20 = uVar16 << 0x1f | uVar16 >> 1;
    uVar12 = *(uint *)(&DAT_00cbed70 + ((uVar20 ^ 0x700) >> 6 & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbe970 + ((uVar20 ^ 0x5800000) >> 0x16 & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbea70 + ((uVar20 ^ 0x2c0000) >> 0x12 & 0x3f) * 4);
    puVar8 = (&PTR_DAT_00cbe870)[(uVar20 >> 0x1a ^ 0xffffffe4) & 0x3f];
    uVar7 = *(uint *)(&DAT_00cbeb70 + ((uVar20 >> 0xe ^ 0xffffffed) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar16;
    uVar10 = uVar10 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xffffffe9) & 0x3f) * 4) |
                      uVar12 | uVar21 | uVar23 | (uint)puVar8 | uVar7 |
                      *(uint *)(&DAT_00cbec70 + ((uVar20 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar20 >> 2 ^ 0xfffffff1) & 0x3f) * 4));
    uVar13 = uVar10 << 0x1f | uVar10 >> 1;
    uVar12 = *(uint *)(&DAT_00cbef70 + (((uVar10 >> 0x1f | uVar10 * 2) ^ 0x1c) & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbec70 + ((uVar13 ^ 0x6000) >> 10 & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbe970 + ((uVar13 ^ 0x2800000) >> 0x16 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbea70 + ((uVar13 >> 0x12 ^ 0xfffffff3) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00cbeb70 + ((uVar13 ^ 0x78000) >> 0xe & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00cbed70 + ((uVar13 >> 6 ^ 0xfffffff5) & 0x3f) * 4);
    uVar19 = *(uint *)(&DAT_00cbee70 + ((uVar13 >> 2 ^ 0xfffffffb) & 0x3f) * 4);
    puVar8 = (&PTR_DAT_00cbe870)[(uVar13 ^ 0x7c000000) >> 0x1a];
    *(uint *)(unaff_EBP + -0x14) = uVar10;
    *(uint *)(unaff_EBP + -0x18) =
         uVar16 ^ (uVar12 | uVar21 | uVar23 | uVar7 | uVar20 | uVar22 | uVar19 | (uint)puVar8);
    uVar3 = *(undefined1 *)(unaff_EBP + -0x18);
    *(undefined1 *)(unaff_EBP + -0x18) = *(undefined1 *)(unaff_EBP + -0x15);
    *(uint *)(unaff_EBP + -4) = uVar10;
    *(undefined1 *)(unaff_EBP + -0x15) = uVar3;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x17);
    *(undefined1 *)(unaff_EBP + -0x17) = *(undefined1 *)(unaff_EBP + -0x16);
    *(undefined1 *)(unaff_EBP + -0x14) = *(undefined1 *)(unaff_EBP + -1);
    *(char *)(unaff_EBP + -0x11) = (char)uVar10;
    uVar4 = *(undefined1 *)(unaff_EBP + -0x13);
    *(undefined1 *)(unaff_EBP + -0x13) = *(undefined1 *)(unaff_EBP + -0x12);
    pbVar9 = *(byte **)(unaff_EBP + 0x14);
    *(undefined1 *)(unaff_EBP + -0x16) = uVar3;
    *(undefined1 *)(unaff_EBP + -0x12) = uVar4;
    iVar17 = 0;
    pbVar9[0] = 0;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    pbVar9[4] = 0;
    pbVar9[5] = 0;
    pbVar9[6] = 0;
    pbVar9[7] = 0;
    pbVar18 = (byte *)(unaff_EBP + -0x18);
    do {
      bVar2 = *pbVar18;
      *(uint *)(unaff_EBP + -0xc) = ((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80;
      *(byte **)(unaff_EBP + -8) = pbVar9;
      pbVar11 = &DAT_00cbf870 + ((uint)(bVar2 >> 4) + iVar17) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      pbVar14 = pbVar9;
      do {
        *pbVar14 = *pbVar14 | pbVar11[*(int *)(unaff_EBP + -0xc)] | *pbVar11;
        pbVar14 = pbVar14 + 1;
        pbVar11 = pbVar11 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar17 = iVar17 + 0x20;
      pbVar18 = pbVar18 + 1;
    } while (iVar17 < 0x100);
  }
  else {
    do {
      bVar2 = *pbVar18;
      pbVar9 = (byte *)(unaff_EBP + -0x10);
      pbVar11 = &DAT_00cbf070 + ((uint)(bVar2 >> 4) + iVar15) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      do {
        *pbVar9 = *pbVar9 | pbVar11[((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80] | *pbVar11;
        pbVar9 = pbVar9 + 1;
        pbVar11 = pbVar11 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar15 = iVar15 + 0x20;
      pbVar18 = pbVar18 + 1;
    } while (iVar15 < 0x100);
    *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0xc);
    *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x10);
    uVar3 = *(undefined1 *)(unaff_EBP + -0x17);
    *(char *)(unaff_EBP + -0x11) = (char)*(undefined4 *)(unaff_EBP + -0xc);
    *(char *)(unaff_EBP + -0x15) = (char)*(undefined4 *)(unaff_EBP + -0x10);
    *(undefined1 *)(unaff_EBP + -0x18) = *(undefined1 *)(unaff_EBP + -0xd);
    *(undefined1 *)(unaff_EBP + -0x17) = *(undefined1 *)(unaff_EBP + -0x16);
    *(undefined1 *)(unaff_EBP + -0x14) = *(undefined1 *)(unaff_EBP + -9);
    uVar4 = *(undefined1 *)(unaff_EBP + -0x12);
    *(undefined1 *)(unaff_EBP + -0x12) = *(undefined1 *)(unaff_EBP + -0x13);
    *(undefined1 *)(unaff_EBP + -0x13) = uVar4;
    *(undefined1 *)(unaff_EBP + -0x16) = uVar3;
    uVar16 = *(uint *)(unaff_EBP + -0x14);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar19 = (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0x1c) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x6000) >> 10 & 0x3f) * 4) |
              *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
              *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff3) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x78000) >> 0xe & 0x3f) * 4) |
              *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffffb) & 0x3f) * 4) |
             (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x7c000000) >> 0x1a]) ^
             *(uint *)(unaff_EBP + -0x18);
    uVar12 = uVar19 << 0x1f | uVar19 >> 1;
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar19 >> 0x1f | uVar19 * 2) ^ 0xffffffe9) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbed70 + ((uVar12 ^ 0x700) >> 6 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x5800000) >> 0x16 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x2c0000) >> 0x12 & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xffffffe4) & 0x3f] |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffff1) & 0x3f) * 4));
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar19 = uVar19 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x5c00) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x4400000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x3c) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xffffffee) & 0x3f] |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xffffffed) & 0x3f) * 4));
    uVar12 = uVar19 << 0x1f | uVar19 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 + (((uVar19 >> 0x1f | uVar19 * 2) ^ 0xe) & 0x3f) * 4)
                      | *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xffffffe7) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xffffffe5) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                        *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffff9) & 0x3f) * 4) |
                        (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x18000000) >> 0x1a]);
    uVar20 = uVar16 << 0x1f | uVar16 >> 1;
    uVar12 = *(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xffffffeb) & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbeb70 + ((uVar20 ^ 0x34000) >> 0xe & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbed70 + ((uVar20 ^ 0x280) >> 6 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbee70 + ((uVar20 ^ 0x50) >> 2 & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar19 = uVar19 ^ (uVar12 | uVar21 | uVar23 | uVar7 |
                       *(uint *)(&DAT_00cbea70 + ((uVar20 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar20 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                       *(uint *)(&DAT_00cbe970 + ((uVar20 >> 0x16 ^ 0xfffffffc) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + (~(uVar20 >> 10) & 0x3f) * 4));
    uVar12 = uVar19 << 0x1f | uVar19 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 + (((uVar19 >> 0x1f | uVar19 * 2) ^ 2) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x6c) >> 2 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xfffffff7) & 0x3f] |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff5) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbed70 + (~(uVar12 >> 6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x6000) >> 10 & 0x3f) * 4));
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar19 = uVar19 ^ (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0x1d) & 0x3f) * 4
                                ) | *(uint *)(&DAT_00cbed70 + ((uVar12 ^ 0x380) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x7c0000) >> 0x12 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff1) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x14) >> 2 & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x10000000) >> 0x1a]);
    uVar22 = uVar19 << 0x1f | uVar19 >> 1;
    uVar12 = *(uint *)(&DAT_00cbec70 + ((uVar22 ^ 0x5c00) >> 10 & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbeb70 + ((uVar22 ^ 0x14000) >> 0xe & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbe970 + ((uVar22 ^ 0x5c00000) >> 0x16 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbea70 + ((uVar22 ^ 0x3c0000) >> 0x12 & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00cbed70 + ((uVar22 >> 6 ^ 0xffffffe2) & 0x3f) * 4);
    puVar8 = (&PTR_DAT_00cbe870)[(uVar22 >> 0x1a ^ 0xffffffed) & 0x3f];
    uVar22 = *(uint *)(&DAT_00cbee70 + (~(uVar22 >> 2) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 + (((uVar19 >> 0x1f | uVar19 * 2) ^ 2) & 0x3f) * 4) |
                      uVar12 | uVar21 | uVar23 | uVar7 | uVar20 | (uint)puVar8 | uVar22);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar19 = uVar19 ^ (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xe) & 0x3f) * 4)
                       | *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x2000) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x2c000000) >> 0x1a]);
    uVar22 = uVar19 << 0x1f | uVar19 >> 1;
    uVar12 = *(uint *)(&DAT_00cbe970 + ((uVar22 >> 0x16 ^ 0xffffffea) & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbea70 + ((uVar22 >> 0x12 ^ 0xffffffe9) & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbee70 + ((uVar22 ^ 0x10) >> 2 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbed70 + ((uVar22 >> 6 ^ 0xfffffff2) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00cbeb70 + ((uVar22 ^ 0x68000) >> 0xe & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar19 >> 0x1f | uVar19 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                      uVar12 | uVar21 | uVar23 | uVar7 | uVar20 |
                      (uint)(&PTR_DAT_00cbe870)[~(uVar22 >> 0x1a) & 0x3f] |
                      *(uint *)(&DAT_00cbec70 + (~(uVar22 >> 10) & 0x3f) * 4));
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar19 = uVar19 ^ (*(uint *)(&DAT_00cbef70 + (((uVar16 >> 0x1f | uVar16 * 2) ^ 0x13) & 0x3f) * 4
                                ) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffe9) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xfffffff3) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffffa) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x4000) >> 10 & 0x3f) * 4));
    uVar23 = uVar19 << 0x1f | uVar19 >> 1;
    uVar12 = *(uint *)(&DAT_00cbed70 + ((uVar23 ^ 0x700) >> 6 & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00cbea70 + ((uVar23 ^ 0x600000) >> 0x12 & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar19 >> 0x1f | uVar19 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                      uVar12 | uVar21 |
                      *(uint *)(&DAT_00cbee70 + ((uVar23 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar23 >> 10 ^ 0xffffffec) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbe970 + ((uVar23 >> 0x16 ^ 0xfffffffa) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbeb70 + ((uVar23 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar23 ^ 0x64000000) >> 0x1a]);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar19 = uVar19 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xfffffff4) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xffffffe3) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       (uint)(&PTR_DAT_00cbe870)[(uVar12 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar12 ^ 0x5800) >> 10 & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x7c000) >> 0xe & 0x3f) * 4));
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar12 = uVar19 << 0x1f | uVar19 >> 1;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar19 >> 0x1f | uVar19 * 2) ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xffffffe1) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbeb70 + ((uVar12 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbed70 + ((uVar12 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar12 >> 2 ^ 0xfffffff8) & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x68000000) >> 0x1a]);
    uVar12 = uVar16 << 0x1f | uVar16 >> 1;
    uVar19 = uVar19 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar16 >> 0x1f | uVar16 * 2) ^ 0xfffffffb) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbed70 + ((uVar12 ^ 0x640) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbe970 + ((uVar12 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbea70 + ((uVar12 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbee70 + ((uVar12 ^ 0x18) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbec70 + ((uVar12 >> 10 ^ 0xfffffff6) & 0x3f) * 4) |
                       *(uint *)(&DAT_00cbeb70 + ((uVar12 ^ 0x28000) >> 0xe & 0x3f) * 4) |
                      (uint)(&PTR_DAT_00cbe870)[(uVar12 ^ 0x74000000) >> 0x1a]);
    uVar20 = uVar19 << 0x1f | uVar19 >> 1;
    uVar12 = *(uint *)(&DAT_00cbe970 + ((uVar20 ^ 0x5400000) >> 0x16 & 0x3f) * 4);
    puVar8 = (&PTR_DAT_00cbe870)[(uVar20 >> 0x1a ^ 0xffffffe4) & 0x3f];
    uVar21 = *(uint *)(&DAT_00cbed70 + ((uVar20 >> 6 ^ 0xffffffeb) & 0x3f) * 4);
    uVar23 = *(uint *)(&DAT_00cbeb70 + ((uVar20 >> 0xe ^ 0xfffffff4) & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00cbec70 + ((uVar20 >> 10 ^ 0xfffffff2) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar19;
    uVar16 = uVar16 ^ (*(uint *)(&DAT_00cbef70 +
                                (((uVar19 >> 0x1f | *(int *)(unaff_EBP + -0x14) * 2) ^ 0x12) & 0x3f)
                                * 4) |
                      uVar12 | (uint)puVar8 | uVar21 | uVar23 | uVar7 |
                      *(uint *)(&DAT_00cbea70 + ((uVar20 >> 0x12 ^ 0xfffffffe) & 0x3f) * 4) |
                      *(uint *)(&DAT_00cbee70 + ((uVar20 >> 2 ^ 0xfffffff9) & 0x3f) * 4));
    *(uint *)(unaff_EBP + -0x18) = uVar16;
    *(undefined1 *)(unaff_EBP + -0x18) = *(undefined1 *)(unaff_EBP + -0x15);
    *(char *)(unaff_EBP + -0x15) = (char)uVar16;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x17);
    *(undefined1 *)(unaff_EBP + -0x17) = *(undefined1 *)(unaff_EBP + -0x16);
    *(undefined1 *)(unaff_EBP + -0x16) = uVar3;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x14);
    *(undefined1 *)(unaff_EBP + -0x14) = *(undefined1 *)(unaff_EBP + -0x11);
    *(undefined1 *)(unaff_EBP + -0x11) = uVar3;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x13);
    *(undefined1 *)(unaff_EBP + -0x13) = *(undefined1 *)(unaff_EBP + -0x12);
    pbVar9 = *(byte **)(unaff_EBP + 0x14);
    *(undefined1 *)(unaff_EBP + -0x12) = uVar3;
    iVar17 = 0;
    pbVar9[0] = 0;
    pbVar9[1] = 0;
    pbVar9[2] = 0;
    pbVar9[3] = 0;
    pbVar9[4] = 0;
    pbVar9[5] = 0;
    pbVar9[6] = 0;
    pbVar9[7] = 0;
    pbVar18 = (byte *)(unaff_EBP + -0x18);
    do {
      bVar2 = *pbVar18;
      *(uint *)(unaff_EBP + -8) = ((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80;
      *(byte **)(unaff_EBP + -0xc) = pbVar9;
      pbVar11 = &DAT_00cbf870 + ((uint)(bVar2 >> 4) + iVar17) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      pbVar14 = pbVar9;
      do {
        *pbVar14 = *pbVar14 | pbVar11[*(int *)(unaff_EBP + -8)] | *pbVar11;
        pbVar14 = pbVar14 + 1;
        pbVar11 = pbVar11 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar17 = iVar17 + 0x20;
      pbVar18 = pbVar18 + 1;
    } while (iVar17 < 0x100);
  }
  **(undefined4 **)(unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_009d86c8();
  return 0;
}

