// FUN_00bedacd at 00bedacd

undefined4 FUN_00bedacd(void)

{
  int *piVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int unaff_EBP;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  FUN_00c055cb();
  puVar5 = *(undefined4 **)(unaff_EBP + 0xc);
  pbVar17 = *(byte **)(unaff_EBP + 0x14);
  iVar14 = 0;
  iVar16 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)pbVar17 = *puVar5;
  uVar6 = puVar5[1];
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(undefined4 *)(pbVar17 + 4) = uVar6;
  if (iVar16 == 1) {
    do {
      bVar2 = *pbVar17;
      pbVar8 = (byte *)(unaff_EBP + -0x10);
      pbVar10 = &DAT_00424b48 + ((uint)(bVar2 >> 4) + iVar14) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      do {
        *pbVar8 = *pbVar8 | pbVar10[((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80] | *pbVar10;
        pbVar8 = pbVar8 + 1;
        pbVar10 = pbVar10 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar14 = iVar14 + 0x20;
      pbVar17 = pbVar17 + 1;
    } while (iVar14 < 0x100);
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
    uVar15 = *(uint *)(unaff_EBP + -0x14);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar9 = *(uint *)(unaff_EBP + -0x18) ^
            (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0x12) & 0x3f) * 4) |
            *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
            (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xffffffe4) & 0x3f] |
            *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xffffffeb) & 0x3f) * 4) |
            *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff4) & 0x3f) * 4) |
            *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xfffffff2) & 0x3f) * 4) |
            *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffffe) & 0x3f) * 4) |
            *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffff9) & 0x3f) * 4));
    uVar11 = uVar9 << 0x1f | uVar9 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar9 >> 0x1f | uVar9 * 2) ^ 0xfffffffb) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 ^ 0x640) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x18) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xfffffff6) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x28000) >> 0xe & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 ^ 0x74000000) >> 0x1a]);
    uVar18 = uVar15 << 0x1f | uVar15 >> 1;
    uVar11 = *(uint *)(&DAT_00424748 + ((uVar18 >> 10 ^ 0xffffffe1) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424448 + ((uVar18 >> 0x16 ^ 0xffffffea) & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424548 + ((uVar18 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424648 + ((uVar18 >> 0xe ^ 0xfffffff6) & 0x3f) * 4);
    uVar19 = *(uint *)(&DAT_00424848 + ((uVar18 >> 6 ^ 0xfffffff5) & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00424948 + ((uVar18 >> 2 ^ 0xfffffff8) & 0x3f) * 4);
    uVar18 = (&DAT_00424348)[(uVar18 ^ 0x68000000) >> 0x1a];
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 +
                              (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xffffffed) & 0x3f) * 4) |
                    uVar11 | uVar20 | uVar22 | uVar7 | uVar19 | uVar21 | uVar18);
    uVar11 = uVar9 << 0x1f | uVar9 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar9 >> 0x1f | uVar9 * 2) ^ 0xfffffff4) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x5800) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x7c000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xffffffe3) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                      *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xffffffef) & 0x3f) * 4));
    uVar19 = uVar15 << 0x1f | uVar15 >> 1;
    uVar11 = *(uint *)(&DAT_00424848 + ((uVar19 ^ 0x700) >> 6 & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424548 + ((uVar19 ^ 0x600000) >> 0x12 & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424948 + ((uVar19 >> 2 ^ 0xffffffe6) & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424748 + ((uVar19 >> 10 ^ 0xffffffec) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 +
                              (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                    uVar11 | uVar20 | uVar22 | uVar7 |
                    *(uint *)(&DAT_00424448 + ((uVar19 >> 0x16 ^ 0xfffffffa) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424648 + ((uVar19 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
                    (&DAT_00424348)[(uVar19 ^ 0x64000000) >> 0x1a]);
    uVar11 = uVar9 << 0x1f | uVar9 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 + (((uVar9 >> 0x1f | uVar9 * 2) ^ 0x13) & 0x3f) * 4)
                       | *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x4000) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffe9) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                       *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xfffffff3) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffffa) & 0x3f) * 4));
    uVar20 = uVar15 << 0x1f | uVar15 >> 1;
    uVar11 = *(uint *)(&DAT_00424448 + ((uVar20 >> 0x16 ^ 0xffffffea) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 +
                              (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                    uVar11 | *(uint *)(&DAT_00424548 + ((uVar20 >> 0x12 ^ 0xffffffe9) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424948 + ((uVar20 ^ 0x10) >> 2 & 0x3f) * 4) |
                    *(uint *)(&DAT_00424848 + ((uVar20 >> 6 ^ 0xfffffff2) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424648 + ((uVar20 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                    (&DAT_00424348)[~(uVar20 >> 0x1a) & 0x3f] |
                    *(uint *)(&DAT_00424748 + (~(uVar20 >> 10) & 0x3f) * 4));
    uVar11 = uVar9 << 0x1f | uVar9 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 + (((uVar9 >> 0x1f | uVar9 * 2) ^ 0xe) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x2000) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 ^ 0x2c000000) >> 0x1a]);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 2) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x14000) >> 0xe & 0x3f) * 4) |
                    *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x5c00000) >> 0x16 & 0x3f) * 4) |
                    *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                    *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xffffffe2) & 0x3f) * 4) |
                    (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xffffffed) & 0x3f] |
                    *(uint *)(&DAT_00424948 + (~(uVar11 >> 2) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x5c00) >> 10 & 0x3f) * 4));
    uVar19 = uVar9 << 0x1f | uVar9 >> 1;
    uVar11 = *(uint *)(&DAT_00424a48 + (((uVar9 >> 0x1f | uVar9 * 2) ^ 0x1d) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424848 + ((uVar19 ^ 0x380) >> 6 & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424548 + ((uVar19 ^ 0x7c0000) >> 0x12 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424448 + ((uVar19 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar15 = uVar15 ^ (uVar11 | uVar20 | uVar22 | uVar7 |
                       *(uint *)(&DAT_00424648 + ((uVar19 >> 0xe ^ 0xfffffff1) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar19 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar19 ^ 0x14) >> 2 & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar19 ^ 0x10000000) >> 0x1a]);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 2) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                    *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x6c) >> 2 & 0x3f) * 4) |
                    *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                    (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xfffffff7) & 0x3f] |
                    *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff5) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424848 + (~(uVar11 >> 6) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x6000) >> 10 & 0x3f) * 4));
    uVar20 = uVar9 << 0x1f | uVar9 >> 1;
    uVar11 = *(uint *)(&DAT_00424a48 + (((uVar9 >> 0x1f | uVar9 * 2) ^ 0xffffffeb) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar15 = uVar15 ^ (uVar11 | *(uint *)(&DAT_00424648 + ((uVar20 ^ 0x34000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar20 ^ 0x280) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar20 ^ 0x50) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar20 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar20 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                       *(uint *)(&DAT_00424448 + ((uVar20 >> 0x16 ^ 0xfffffffc) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + (~(uVar20 >> 10) & 0x3f) * 4));
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xe) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                    *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xffffffe7) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xffffffe5) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffff9) & 0x3f) * 4) |
                    (&DAT_00424348)[(uVar11 ^ 0x18000000) >> 0x1a]);
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar11 = uVar9 << 0x1f | uVar9 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar9 >> 0x1f | uVar9 * 2) ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x4400000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x3c) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xffffffee) & 0x3f] |
                       *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x5c00) >> 10 & 0x3f) * 4));
    uVar21 = uVar15 << 0x1f | uVar15 >> 1;
    uVar11 = *(uint *)(&DAT_00424848 + ((uVar21 ^ 0x700) >> 6 & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424448 + ((uVar21 ^ 0x5800000) >> 0x16 & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424548 + ((uVar21 ^ 0x2c0000) >> 0x12 & 0x3f) * 4);
    uVar7 = (&DAT_00424348)[(uVar21 >> 0x1a ^ 0xffffffe4) & 0x3f];
    uVar19 = *(uint *)(&DAT_00424648 + ((uVar21 >> 0xe ^ 0xffffffed) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar15;
    uVar9 = uVar9 ^ (*(uint *)(&DAT_00424a48 +
                              (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xffffffe9) & 0x3f) * 4) |
                    uVar11 | uVar20 | uVar22 | uVar7 | uVar19 |
                    *(uint *)(&DAT_00424748 + ((uVar21 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
                    *(uint *)(&DAT_00424948 + ((uVar21 >> 2 ^ 0xfffffff1) & 0x3f) * 4));
    uVar12 = uVar9 << 0x1f | uVar9 >> 1;
    uVar11 = *(uint *)(&DAT_00424a48 + (((uVar9 >> 0x1f | uVar9 * 2) ^ 0x1c) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424748 + ((uVar12 ^ 0x6000) >> 10 & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424448 + ((uVar12 ^ 0x2800000) >> 0x16 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424548 + ((uVar12 >> 0x12 ^ 0xfffffff3) & 0x3f) * 4);
    uVar19 = *(uint *)(&DAT_00424648 + ((uVar12 ^ 0x78000) >> 0xe & 0x3f) * 4);
    uVar21 = *(uint *)(&DAT_00424848 + ((uVar12 >> 6 ^ 0xfffffff5) & 0x3f) * 4);
    uVar18 = *(uint *)(&DAT_00424948 + ((uVar12 >> 2 ^ 0xfffffffb) & 0x3f) * 4);
    uVar12 = (&DAT_00424348)[(uVar12 ^ 0x7c000000) >> 0x1a];
    *(uint *)(unaff_EBP + -0x14) = uVar9;
    *(uint *)(unaff_EBP + -0x18) =
         uVar15 ^ (uVar11 | uVar20 | uVar22 | uVar7 | uVar19 | uVar21 | uVar18 | uVar12);
    uVar3 = *(undefined1 *)(unaff_EBP + -0x18);
    *(undefined1 *)(unaff_EBP + -0x18) = *(undefined1 *)(unaff_EBP + -0x15);
    *(uint *)(unaff_EBP + -4) = uVar9;
    *(undefined1 *)(unaff_EBP + -0x15) = uVar3;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x17);
    *(undefined1 *)(unaff_EBP + -0x17) = *(undefined1 *)(unaff_EBP + -0x16);
    *(undefined1 *)(unaff_EBP + -0x14) = *(undefined1 *)(unaff_EBP + -1);
    *(char *)(unaff_EBP + -0x11) = (char)uVar9;
    uVar4 = *(undefined1 *)(unaff_EBP + -0x13);
    *(undefined1 *)(unaff_EBP + -0x13) = *(undefined1 *)(unaff_EBP + -0x12);
    pbVar8 = *(byte **)(unaff_EBP + 0x14);
    *(undefined1 *)(unaff_EBP + -0x16) = uVar3;
    *(undefined1 *)(unaff_EBP + -0x12) = uVar4;
    iVar16 = 0;
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar8[4] = 0;
    pbVar8[5] = 0;
    pbVar8[6] = 0;
    pbVar8[7] = 0;
    pbVar17 = (byte *)(unaff_EBP + -0x18);
    do {
      bVar2 = *pbVar17;
      *(uint *)(unaff_EBP + -0xc) = ((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80;
      *(byte **)(unaff_EBP + -8) = pbVar8;
      pbVar10 = &DAT_00425348 + ((uint)(bVar2 >> 4) + iVar16) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      pbVar13 = pbVar8;
      do {
        *pbVar13 = *pbVar13 | pbVar10[*(int *)(unaff_EBP + -0xc)] | *pbVar10;
        pbVar13 = pbVar13 + 1;
        pbVar10 = pbVar10 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar16 = iVar16 + 0x20;
      pbVar17 = pbVar17 + 1;
    } while (iVar16 < 0x100);
  }
  else {
    do {
      bVar2 = *pbVar17;
      pbVar8 = (byte *)(unaff_EBP + -0x10);
      pbVar10 = &DAT_00424b48 + ((uint)(bVar2 >> 4) + iVar14) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      do {
        *pbVar8 = *pbVar8 | pbVar10[((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80] | *pbVar10;
        pbVar8 = pbVar8 + 1;
        pbVar10 = pbVar10 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar14 = iVar14 + 0x20;
      pbVar17 = pbVar17 + 1;
    } while (iVar14 < 0x100);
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
    uVar15 = *(uint *)(unaff_EBP + -0x14);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar12 = (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0x1c) & 0x3f) * 4) |
              *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x6000) >> 10 & 0x3f) * 4) |
              *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
              *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff3) & 0x3f) * 4) |
              *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x78000) >> 0xe & 0x3f) * 4) |
              *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
              *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffffb) & 0x3f) * 4) |
             (&DAT_00424348)[(uVar11 ^ 0x7c000000) >> 0x1a]) ^ *(uint *)(unaff_EBP + -0x18);
    uVar11 = uVar12 << 0x1f | uVar12 >> 1;
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar12 >> 0x1f | uVar12 * 2) ^ 0xffffffe9) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424848 + ((uVar11 ^ 0x700) >> 6 & 0x3f) * 4) |
                      *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x5800000) >> 0x16 & 0x3f) * 4) |
                      *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x2c0000) >> 0x12 & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xffffffe4) & 0x3f] |
                      *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffff1) & 0x3f) * 4));
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar12 = uVar12 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x5c00) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x4400000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x3c) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xffffffee) & 0x3f] |
                      *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xffffffed) & 0x3f) * 4));
    uVar11 = uVar12 << 0x1f | uVar12 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 + (((uVar12 >> 0x1f | uVar12 * 2) ^ 0xe) & 0x3f) * 4)
                      | *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                        *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xffffffe7) & 0x3f) * 4) |
                        *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xffffffe5) & 0x3f) * 4) |
                        *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                        *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                        *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffff9) & 0x3f) * 4) |
                        (&DAT_00424348)[(uVar11 ^ 0x18000000) >> 0x1a]);
    uVar19 = uVar15 << 0x1f | uVar15 >> 1;
    uVar11 = *(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xffffffeb) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424648 + ((uVar19 ^ 0x34000) >> 0xe & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424848 + ((uVar19 ^ 0x280) >> 6 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424948 + ((uVar19 ^ 0x50) >> 2 & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar12 = uVar12 ^ (uVar11 | uVar20 | uVar22 | uVar7 |
                       *(uint *)(&DAT_00424548 + ((uVar19 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar19 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                       *(uint *)(&DAT_00424448 + ((uVar19 >> 0x16 ^ 0xfffffffc) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + (~(uVar19 >> 10) & 0x3f) * 4));
    uVar11 = uVar12 << 0x1f | uVar12 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 + (((uVar12 >> 0x1f | uVar12 * 2) ^ 2) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                      *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x6c) >> 2 & 0x3f) * 4) |
                      *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xfffffff7) & 0x3f] |
                      *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff5) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424848 + (~(uVar11 >> 6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x6000) >> 10 & 0x3f) * 4));
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar12 = uVar12 ^ (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0x1d) & 0x3f) * 4
                                ) | *(uint *)(&DAT_00424848 + ((uVar11 ^ 0x380) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x7c0000) >> 0x12 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff1) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x14) >> 2 & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 ^ 0x10000000) >> 0x1a]);
    uVar18 = uVar12 << 0x1f | uVar12 >> 1;
    uVar11 = *(uint *)(&DAT_00424748 + ((uVar18 ^ 0x5c00) >> 10 & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424648 + ((uVar18 ^ 0x14000) >> 0xe & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424448 + ((uVar18 ^ 0x5c00000) >> 0x16 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424548 + ((uVar18 ^ 0x3c0000) >> 0x12 & 0x3f) * 4);
    uVar19 = *(uint *)(&DAT_00424848 + ((uVar18 >> 6 ^ 0xffffffe2) & 0x3f) * 4);
    uVar21 = (&DAT_00424348)[(uVar18 >> 0x1a ^ 0xffffffed) & 0x3f];
    uVar18 = *(uint *)(&DAT_00424948 + (~(uVar18 >> 2) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 + (((uVar12 >> 0x1f | uVar12 * 2) ^ 2) & 0x3f) * 4) |
                      uVar11 | uVar20 | uVar22 | uVar7 | uVar19 | uVar21 | uVar18);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar12 = uVar12 ^ (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xe) & 0x3f) * 4)
                       | *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x2000) >> 10 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 ^ 0x2c000000) >> 0x1a]);
    uVar21 = uVar12 << 0x1f | uVar12 >> 1;
    uVar11 = *(uint *)(&DAT_00424448 + ((uVar21 >> 0x16 ^ 0xffffffea) & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424548 + ((uVar21 >> 0x12 ^ 0xffffffe9) & 0x3f) * 4);
    uVar22 = *(uint *)(&DAT_00424948 + ((uVar21 ^ 0x10) >> 2 & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424848 + ((uVar21 >> 6 ^ 0xfffffff2) & 0x3f) * 4);
    uVar19 = *(uint *)(&DAT_00424648 + ((uVar21 ^ 0x68000) >> 0xe & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar12 >> 0x1f | uVar12 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                      uVar11 | uVar20 | uVar22 | uVar7 | uVar19 |
                      (&DAT_00424348)[~(uVar21 >> 0x1a) & 0x3f] |
                      *(uint *)(&DAT_00424748 + (~(uVar21 >> 10) & 0x3f) * 4));
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar12 = uVar12 ^ (*(uint *)(&DAT_00424a48 + (((uVar15 >> 0x1f | uVar15 * 2) ^ 0x13) & 0x3f) * 4
                                ) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffe9) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                       *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xfffffff3) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffffa) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x4000) >> 10 & 0x3f) * 4));
    uVar22 = uVar12 << 0x1f | uVar12 >> 1;
    uVar11 = *(uint *)(&DAT_00424848 + ((uVar22 ^ 0x700) >> 6 & 0x3f) * 4);
    uVar20 = *(uint *)(&DAT_00424548 + ((uVar22 ^ 0x600000) >> 0x12 & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar12 >> 0x1f | uVar12 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                      uVar11 | uVar20 |
                      *(uint *)(&DAT_00424948 + ((uVar22 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + ((uVar22 >> 10 ^ 0xffffffec) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424448 + ((uVar22 >> 0x16 ^ 0xfffffffa) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424648 + ((uVar22 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar22 ^ 0x64000000) >> 0x1a]);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar12 = uVar12 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xfffffff4) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xffffffe3) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       (&DAT_00424348)[(uVar11 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                       *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 ^ 0x5800) >> 10 & 0x3f) * 4) |
                      *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x7c000) >> 0xe & 0x3f) * 4));
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar11 = uVar12 << 0x1f | uVar12 >> 1;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar12 >> 0x1f | uVar12 * 2) ^ 0xffffffed) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xffffffe1) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424648 + ((uVar11 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424848 + ((uVar11 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424948 + ((uVar11 >> 2 ^ 0xfffffff8) & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 ^ 0x68000000) >> 0x1a]);
    uVar11 = uVar15 << 0x1f | uVar15 >> 1;
    uVar12 = uVar12 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar15 >> 0x1f | uVar15 * 2) ^ 0xfffffffb) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424848 + ((uVar11 ^ 0x640) >> 6 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424448 + ((uVar11 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424548 + ((uVar11 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424948 + ((uVar11 ^ 0x18) >> 2 & 0x3f) * 4) |
                       *(uint *)(&DAT_00424748 + ((uVar11 >> 10 ^ 0xfffffff6) & 0x3f) * 4) |
                       *(uint *)(&DAT_00424648 + ((uVar11 ^ 0x28000) >> 0xe & 0x3f) * 4) |
                      (&DAT_00424348)[(uVar11 ^ 0x74000000) >> 0x1a]);
    uVar21 = uVar12 << 0x1f | uVar12 >> 1;
    uVar11 = *(uint *)(&DAT_00424448 + ((uVar21 ^ 0x5400000) >> 0x16 & 0x3f) * 4);
    uVar20 = (&DAT_00424348)[(uVar21 >> 0x1a ^ 0xffffffe4) & 0x3f];
    uVar22 = *(uint *)(&DAT_00424848 + ((uVar21 >> 6 ^ 0xffffffeb) & 0x3f) * 4);
    uVar7 = *(uint *)(&DAT_00424648 + ((uVar21 >> 0xe ^ 0xfffffff4) & 0x3f) * 4);
    uVar19 = *(uint *)(&DAT_00424748 + ((uVar21 >> 10 ^ 0xfffffff2) & 0x3f) * 4);
    *(uint *)(unaff_EBP + -0x14) = uVar12;
    uVar15 = uVar15 ^ (*(uint *)(&DAT_00424a48 +
                                (((uVar12 >> 0x1f | *(int *)(unaff_EBP + -0x14) * 2) ^ 0x12) & 0x3f)
                                * 4) |
                      uVar11 | uVar20 | uVar22 | uVar7 | uVar19 |
                      *(uint *)(&DAT_00424548 + ((uVar21 >> 0x12 ^ 0xfffffffe) & 0x3f) * 4) |
                      *(uint *)(&DAT_00424948 + ((uVar21 >> 2 ^ 0xfffffff9) & 0x3f) * 4));
    *(uint *)(unaff_EBP + -0x18) = uVar15;
    *(undefined1 *)(unaff_EBP + -0x18) = *(undefined1 *)(unaff_EBP + -0x15);
    *(char *)(unaff_EBP + -0x15) = (char)uVar15;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x17);
    *(undefined1 *)(unaff_EBP + -0x17) = *(undefined1 *)(unaff_EBP + -0x16);
    *(undefined1 *)(unaff_EBP + -0x16) = uVar3;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x14);
    *(undefined1 *)(unaff_EBP + -0x14) = *(undefined1 *)(unaff_EBP + -0x11);
    *(undefined1 *)(unaff_EBP + -0x11) = uVar3;
    uVar3 = *(undefined1 *)(unaff_EBP + -0x13);
    *(undefined1 *)(unaff_EBP + -0x13) = *(undefined1 *)(unaff_EBP + -0x12);
    pbVar8 = *(byte **)(unaff_EBP + 0x14);
    *(undefined1 *)(unaff_EBP + -0x12) = uVar3;
    iVar16 = 0;
    pbVar8[0] = 0;
    pbVar8[1] = 0;
    pbVar8[2] = 0;
    pbVar8[3] = 0;
    pbVar8[4] = 0;
    pbVar8[5] = 0;
    pbVar8[6] = 0;
    pbVar8[7] = 0;
    pbVar17 = (byte *)(unaff_EBP + -0x18);
    do {
      bVar2 = *pbVar17;
      *(uint *)(unaff_EBP + -8) = ((bVar2 & 0xf) - (uint)(bVar2 >> 4)) * 8 + 0x80;
      *(byte **)(unaff_EBP + -0xc) = pbVar8;
      pbVar10 = &DAT_00425348 + ((uint)(bVar2 >> 4) + iVar16) * 8;
      *(undefined4 *)(unaff_EBP + -4) = 8;
      pbVar13 = pbVar8;
      do {
        *pbVar13 = *pbVar13 | pbVar10[*(int *)(unaff_EBP + -8)] | *pbVar10;
        pbVar13 = pbVar13 + 1;
        pbVar10 = pbVar10 + 1;
        piVar1 = (int *)(unaff_EBP + -4);
        *piVar1 = *piVar1 + -1;
      } while (*piVar1 != 0);
      iVar16 = iVar16 + 0x20;
      pbVar17 = pbVar17 + 1;
    } while (iVar16 < 0x100);
  }
  **(undefined4 **)(unaff_EBP + 0x18) = *(undefined4 *)(unaff_EBP + 0x10);
  FUN_00c055f4();
  return 0;
}

