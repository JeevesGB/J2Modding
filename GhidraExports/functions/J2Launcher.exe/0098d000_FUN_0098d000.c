// FUN_0098d000 at 0098d000

void FUN_0098d000(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  
  puVar10 = param_2 + param_3 * 0x10;
  uVar22 = param_1[3];
  uVar9 = param_1[4];
  uVar20 = param_1[2];
  do {
    uVar23 = *param_2;
    uVar21 = param_2[1];
    uVar1 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar11 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[2];
    uVar21 = param_2[3];
    uVar2 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar12 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[4];
    uVar21 = param_2[5];
    uVar3 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar13 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[6];
    uVar21 = param_2[7];
    uVar4 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar14 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[8];
    uVar21 = param_2[9];
    uVar5 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar15 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[10];
    uVar21 = param_2[0xb];
    uVar6 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar16 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[0xc];
    uVar21 = param_2[0xd];
    uVar7 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar17 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = param_2[0xe];
    uVar21 = param_2[0xf];
    uVar8 = uVar23 >> 0x18 | (uVar23 & 0xff0000) >> 8 | (uVar23 & 0xff00) << 8 | uVar23 << 0x18;
    uVar18 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
    uVar23 = *param_1;
    uVar21 = param_1[1];
    uVar19 = uVar21 >> 2 | uVar21 << 0x1e;
    uVar21 = (uVar23 << 5 | uVar23 >> 0x1b) + uVar9 + 0x5a827999 + uVar1 +
             ((uVar20 ^ uVar22) & uVar21 ^ uVar22);
    uVar9 = uVar23 >> 2 | uVar23 << 0x1e;
    uVar22 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar22 + 0x5a827999 + uVar11 +
             ((uVar19 ^ uVar20) & uVar23 ^ uVar20);
    uVar24 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar23 = (uVar22 * 0x20 | uVar22 >> 0x1b) + uVar20 + 0x5a827999 + uVar2 +
             ((uVar9 ^ uVar19) & uVar21 ^ uVar19);
    uVar25 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar22 = (uVar23 * 0x20 | uVar23 >> 0x1b) + uVar19 + 0x5a827999 + uVar12 +
             ((uVar24 ^ uVar9) & uVar22 ^ uVar9);
    uVar20 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = (uVar22 * 0x20 | uVar22 >> 0x1b) + uVar9 + 0x5a827999 + uVar3 +
             ((uVar25 ^ uVar24) & uVar23 ^ uVar24);
    uVar23 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar19 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar24 + 0x5a827999 + uVar13 +
             ((uVar20 ^ uVar25) & uVar22 ^ uVar25);
    uVar9 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar21 = (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar25 + 0x5a827999 + uVar4 +
             ((uVar23 ^ uVar20) & uVar21 ^ uVar20);
    uVar22 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar20 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar20 + 0x5a827999 + uVar14 +
             ((uVar9 ^ uVar23) & uVar19 ^ uVar23);
    uVar19 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar23 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar23 + 0x5a827999 + uVar5 +
             ((uVar22 ^ uVar9) & uVar21 ^ uVar9);
    uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar9 = (uVar23 * 0x20 | uVar23 >> 0x1b) + uVar9 + 0x5a827999 + uVar15 +
            ((uVar19 ^ uVar22) & uVar20 ^ uVar22);
    uVar20 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = (uVar9 * 0x20 | uVar9 >> 0x1b) + uVar22 + 0x5a827999 + uVar6 +
             ((uVar24 ^ uVar19) & uVar23 ^ uVar19);
    uVar23 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar21 = (uVar22 * 0x20 | uVar22 >> 0x1b) + uVar19 + 0x5a827999 + uVar16 +
             ((uVar20 ^ uVar24) & uVar9 ^ uVar24);
    uVar9 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar19 = (uVar21 * 0x20 | uVar21 >> 0x1b) + uVar24 + 0x5a827999 + uVar7 +
             ((uVar23 ^ uVar20) & uVar22 ^ uVar20);
    uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar20 = (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar20 + 0x5a827999 + uVar17 +
             ((uVar9 ^ uVar23) & uVar21 ^ uVar23);
    uVar24 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar19 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar23 + 0x5a827999 + uVar8 +
             ((uVar22 ^ uVar9) & uVar19 ^ uVar9);
    uVar25 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar23 = ((uVar24 ^ uVar22) & uVar20 ^ uVar22) +
             (uVar19 * 0x20 | uVar19 >> 0x1b) + uVar9 + 0x5a827999 + uVar18;
    uVar21 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar9 = uVar2 ^ uVar1 ^ uVar5 ^ uVar17;
    uVar1 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar20 = uVar1 + 0x5a827999 + uVar22 + ((uVar25 ^ uVar24) & uVar19 ^ uVar24) +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar12 ^ uVar11 ^ uVar15 ^ uVar8;
    uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar9 = uVar22 + 0x5a827999 + uVar24 + ((uVar21 ^ uVar25) & uVar23 ^ uVar25) +
            (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar23 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar2 = uVar3 ^ uVar2 ^ uVar6 ^ uVar18;
    uVar24 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar24 + 0x5a827999 + uVar25 + ((uVar19 ^ uVar21) & uVar20 ^ uVar21) +
            (uVar9 * 0x20 | uVar9 >> 0x1b);
    uVar20 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar11 = uVar13 ^ uVar12 ^ uVar16 ^ uVar1;
    uVar26 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar27 = uVar26 + 0x5a827999 + uVar21 + ((uVar23 ^ uVar19) & uVar9 ^ uVar19) +
             (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar25 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar9 = uVar3 ^ uVar4 ^ uVar7 ^ uVar22;
    uVar11 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar21 = uVar11 + 0x6ed9eba1 + (uVar2 ^ uVar20 ^ uVar23) + uVar19 +
             (uVar27 * 0x20 | uVar27 >> 0x1b);
    uVar28 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar9 = uVar13 ^ uVar14 ^ uVar17 ^ uVar24;
    uVar12 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar13 = uVar12 + 0x6ed9eba1 + (uVar27 ^ uVar25 ^ uVar20) + uVar23 +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar3 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar9 = uVar4 ^ uVar5 ^ uVar8 ^ uVar26;
    uVar2 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar23 = uVar2 + 0x6ed9eba1 + (uVar21 ^ uVar28 ^ uVar25) + uVar20 +
             (uVar13 * 0x20 | uVar13 >> 0x1b);
    uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar9 = uVar14 ^ uVar15 ^ uVar18 ^ uVar11;
    uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar20 = uVar9 + 0x6ed9eba1 + (uVar13 ^ uVar3 ^ uVar28) + uVar25 +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar5 = uVar5 ^ uVar6 ^ uVar1 ^ uVar12;
    uVar19 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar13 = uVar19 + 0x6ed9eba1 + (uVar23 ^ uVar4 ^ uVar3) + uVar28 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar23 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar5 = uVar15 ^ uVar16 ^ uVar22 ^ uVar2;
    uVar25 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar25 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar4) + uVar3 +
            (uVar13 * 0x20 | uVar13 >> 0x1b);
    uVar15 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar20 = uVar6 ^ uVar7 ^ uVar24 ^ uVar9;
    uVar5 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar4 = uVar5 + 0x6ed9eba1 + (uVar13 ^ uVar23 ^ uVar21) + uVar4 + (uVar3 * 0x20 | uVar3 >> 0x1b)
    ;
    uVar27 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar20 = uVar16 ^ uVar17 ^ uVar26 ^ uVar19;
    uVar13 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar14 = uVar13 + 0x6ed9eba1 + (uVar3 ^ uVar15 ^ uVar23) + uVar21 +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar6 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar20 = uVar7 ^ uVar8 ^ uVar11 ^ uVar25;
    uVar3 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar21 = uVar3 + 0x6ed9eba1 + (uVar4 ^ uVar27 ^ uVar15) + uVar23 +
             (uVar14 * 0x20 | uVar14 >> 0x1b);
    uVar7 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar20 = uVar17 ^ uVar18 ^ uVar12 ^ uVar5;
    uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar23 = uVar20 + 0x6ed9eba1 + (uVar14 ^ uVar6 ^ uVar27) + uVar15 +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar8 = uVar8 ^ uVar1 ^ uVar2 ^ uVar13;
    uVar15 = uVar8 << 1 | (uint)((int)uVar8 < 0);
    uVar8 = uVar15 + 0x6ed9eba1 + (uVar21 ^ uVar7 ^ uVar6) + uVar27 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar14 = uVar18 ^ uVar22 ^ uVar9 ^ uVar3;
    uVar27 = uVar14 << 1 | (uint)((int)uVar14 < 0);
    uVar17 = uVar27 + 0x6ed9eba1 + (uVar23 ^ uVar4 ^ uVar7) + uVar6 + (uVar8 * 0x20 | uVar8 >> 0x1b)
    ;
    uVar16 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar23 = uVar1 ^ uVar24 ^ uVar19 ^ uVar20;
    uVar6 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar23 = uVar6 + 0x6ed9eba1 + (uVar8 ^ uVar21 ^ uVar4) + uVar7 +
             (uVar17 * 0x20 | uVar17 >> 0x1b);
    uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar22 = uVar22 ^ uVar26 ^ uVar25 ^ uVar15;
    uVar14 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar4 = uVar14 + 0x6ed9eba1 + (uVar17 ^ uVar16 ^ uVar21) + uVar4 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar24 ^ uVar11 ^ uVar5 ^ uVar27;
    uVar1 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar21 = uVar1 + 0x6ed9eba1 + (uVar23 ^ uVar18 ^ uVar16) + uVar21 +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar22 = uVar26 ^ uVar12 ^ uVar13 ^ uVar6;
    uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar23 = uVar22 + 0x6ed9eba1 + (uVar4 ^ uVar7 ^ uVar18) + uVar16 +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar11 = uVar11 ^ uVar2 ^ uVar3 ^ uVar14;
    uVar16 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar11 = uVar16 + 0x6ed9eba1 + (uVar21 ^ uVar8 ^ uVar7) + uVar18 +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 ^ uVar9 ^ uVar20 ^ uVar1;
    uVar24 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar24 + 0x6ed9eba1 + (uVar23 ^ uVar4 ^ uVar8) + uVar7 +
             (uVar11 * 0x20 | uVar11 >> 0x1b);
    uVar17 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar23 = uVar2 ^ uVar19 ^ uVar15 ^ uVar22;
    uVar7 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar23 = uVar7 + 0x6ed9eba1 + (uVar11 ^ uVar21 ^ uVar4) + uVar8 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar18 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar9 = uVar9 ^ uVar25 ^ uVar27 ^ uVar16;
    uVar11 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar4 = uVar11 + 0x6ed9eba1 + (uVar12 ^ uVar17 ^ uVar21) + uVar4 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar9 = uVar19 ^ uVar5 ^ uVar6 ^ uVar24;
    uVar2 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = uVar2 + 0x8f1bbcdc + uVar21 + ((uVar23 | uVar18) & uVar17 | uVar23 & uVar18) +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar9 = uVar25 ^ uVar13 ^ uVar14 ^ uVar7;
    uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar12 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar23 = uVar9 + 0x8f1bbcdc + uVar17 + ((uVar4 | uVar8) & uVar18 | uVar4 & uVar8) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar5 ^ uVar3 ^ uVar1 ^ uVar11;
    uVar17 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar18 = uVar17 + 0x8f1bbcdc + uVar18 + ((uVar21 | uVar12) & uVar8 | uVar21 & uVar12) +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar13 ^ uVar20 ^ uVar22 ^ uVar2;
    uVar25 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar8 = uVar25 + 0x8f1bbcdc + uVar8 + ((uVar23 | uVar4) & uVar12 | uVar23 & uVar4) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar23 = uVar3 ^ uVar15 ^ uVar16 ^ uVar9;
    uVar5 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar19 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar23 = uVar5 + 0x8f1bbcdc + uVar12 + ((uVar18 | uVar21) & uVar4 | uVar18 & uVar21) +
             (uVar8 * 0x20 | uVar8 >> 0x1b);
    uVar20 = uVar20 ^ uVar27 ^ uVar24 ^ uVar17;
    uVar12 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar18 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar12 + 0x8f1bbcdc + uVar4 + ((uVar8 | uVar19) & uVar21 | uVar8 & uVar19) +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar20 = uVar15 ^ uVar6 ^ uVar7 ^ uVar25;
    uVar3 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = uVar3 + 0x8f1bbcdc + uVar21 + ((uVar23 | uVar18) & uVar19 | uVar23 & uVar18) +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar20 = uVar27 ^ uVar14 ^ uVar11 ^ uVar5;
    uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar13 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar23 = uVar20 + 0x8f1bbcdc + uVar19 + ((uVar4 | uVar8) & uVar18 | uVar4 & uVar8) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar6 ^ uVar1 ^ uVar2 ^ uVar12;
    uVar15 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar18 = uVar15 + 0x8f1bbcdc + uVar18 + ((uVar21 | uVar13) & uVar8 | uVar21 & uVar13) +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar14 ^ uVar22 ^ uVar9 ^ uVar3;
    uVar26 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar8 = uVar26 + 0x8f1bbcdc + uVar8 + ((uVar23 | uVar4) & uVar13 | uVar23 & uVar4) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar23 = uVar1 ^ uVar16 ^ uVar17 ^ uVar20;
    uVar6 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar19 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar23 = uVar6 + 0x8f1bbcdc + uVar13 + ((uVar18 | uVar21) & uVar4 | uVar18 & uVar21) +
             (uVar8 * 0x20 | uVar8 >> 0x1b);
    uVar22 = uVar22 ^ uVar24 ^ uVar25 ^ uVar15;
    uVar13 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar18 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar13 + 0x8f1bbcdc + uVar4 + ((uVar8 | uVar19) & uVar21 | uVar8 & uVar19) +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar22 = uVar16 ^ uVar7 ^ uVar5 ^ uVar26;
    uVar1 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = uVar1 + 0x8f1bbcdc + uVar21 + ((uVar23 | uVar18) & uVar19 | uVar23 & uVar18) +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar22 = uVar24 ^ uVar11 ^ uVar12 ^ uVar6;
    uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar14 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar23 = uVar22 + 0x8f1bbcdc + uVar19 + ((uVar4 | uVar8) & uVar18 | uVar4 & uVar8) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar7 ^ uVar2 ^ uVar3 ^ uVar13;
    uVar16 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar18 = uVar16 + 0x8f1bbcdc + uVar18 + ((uVar21 | uVar14) & uVar8 | uVar21 & uVar14) +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar11 ^ uVar9 ^ uVar20 ^ uVar1;
    uVar24 = uVar21 << 1 | (uint)((int)uVar21 < 0);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar8 = uVar24 + 0x8f1bbcdc + uVar8 + ((uVar23 | uVar4) & uVar14 | uVar23 & uVar4) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar23 = uVar2 ^ uVar17 ^ uVar15 ^ uVar22;
    uVar7 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar19 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar23 = uVar7 + 0x8f1bbcdc + uVar14 + ((uVar18 | uVar21) & uVar4 | uVar18 & uVar21) +
             (uVar8 * 0x20 | uVar8 >> 0x1b);
    uVar9 = uVar9 ^ uVar25 ^ uVar26 ^ uVar16;
    uVar14 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar18 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar14 + 0x8f1bbcdc + uVar4 + ((uVar8 | uVar19) & uVar21 | uVar8 & uVar19) +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar9 = uVar17 ^ uVar5 ^ uVar6 ^ uVar24;
    uVar2 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar8 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = uVar2 + 0x8f1bbcdc + uVar21 + ((uVar23 | uVar18) & uVar19 | uVar23 & uVar18) +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar9 = uVar25 ^ uVar12 ^ uVar13 ^ uVar7;
    uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    uVar11 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar23 = uVar9 + 0x8f1bbcdc + uVar19 + ((uVar4 | uVar8) & uVar18 | uVar4 & uVar8) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar5 = uVar5 ^ uVar3 ^ uVar1 ^ uVar14;
    uVar17 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar17 + 0xca62c1d6 + (uVar21 ^ uVar11 ^ uVar8) + uVar18 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar12 = uVar12 ^ uVar20 ^ uVar22 ^ uVar2;
    uVar25 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar19 = uVar25 + 0xca62c1d6 + (uVar23 ^ uVar4 ^ uVar11) + uVar8 +
             (uVar5 * 0x20 | uVar5 >> 0x1b);
    uVar18 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar23 = uVar3 ^ uVar15 ^ uVar16 ^ uVar9;
    uVar8 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar23 = uVar8 + 0xca62c1d6 + (uVar5 ^ uVar21 ^ uVar4) + uVar11 +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar27 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar20 = uVar20 ^ uVar26 ^ uVar24 ^ uVar17;
    uVar12 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar4 = uVar12 + 0xca62c1d6 + (uVar19 ^ uVar18 ^ uVar21) + uVar4 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar5 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar20 = uVar15 ^ uVar6 ^ uVar7 ^ uVar25;
    uVar3 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar21 = uVar3 + 0xca62c1d6 + (uVar23 ^ uVar27 ^ uVar18) + uVar21 +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar11 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar20 = uVar26 ^ uVar13 ^ uVar14 ^ uVar8;
    uVar20 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar23 = uVar20 + 0xca62c1d6 + (uVar4 ^ uVar5 ^ uVar27) + uVar18 +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar6 = uVar6 ^ uVar1 ^ uVar2 ^ uVar12;
    uVar18 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar15 = uVar18 + 0xca62c1d6 + (uVar21 ^ uVar11 ^ uVar5) + uVar27 +
             (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar6 = uVar13 ^ uVar22 ^ uVar9 ^ uVar3;
    uVar26 = uVar6 << 1 | (uint)((int)uVar6 < 0);
    uVar19 = uVar26 + 0xca62c1d6 + (uVar23 ^ uVar4 ^ uVar11) + uVar5 +
             (uVar15 * 0x20 | uVar15 >> 0x1b);
    uVar5 = uVar15 >> 2 | uVar15 * 0x40000000;
    uVar23 = uVar1 ^ uVar16 ^ uVar17 ^ uVar20;
    uVar6 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar23 = uVar6 + 0xca62c1d6 + (uVar15 ^ uVar21 ^ uVar4) + uVar11 +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar27 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar22 = uVar22 ^ uVar24 ^ uVar25 ^ uVar18;
    uVar13 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar4 = uVar13 + 0xca62c1d6 + (uVar19 ^ uVar5 ^ uVar21) + uVar4 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar11 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar16 ^ uVar7 ^ uVar8 ^ uVar26;
    uVar1 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar21 = uVar1 + 0xca62c1d6 + (uVar23 ^ uVar27 ^ uVar5) + uVar21 +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar15 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar22 = uVar24 ^ uVar14 ^ uVar12 ^ uVar6;
    uVar22 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar23 = uVar22 + 0xca62c1d6 + (uVar4 ^ uVar11 ^ uVar27) + uVar5 +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar4 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar5 = uVar7 ^ uVar2 ^ uVar3 ^ uVar13;
    uVar16 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar7 = uVar16 + 0xca62c1d6 + (uVar21 ^ uVar15 ^ uVar11) + uVar27 +
            (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar5 = uVar14 ^ uVar9 ^ uVar20 ^ uVar1;
    uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar14 = uVar5 + 0xca62c1d6 + (uVar23 ^ uVar4 ^ uVar15) + uVar11 +
             (uVar7 * 0x20 | uVar7 >> 0x1b);
    uVar19 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar23 = uVar2 ^ uVar17 ^ uVar18 ^ uVar22;
    uVar23 = uVar23 << 1 | (uint)((int)uVar23 < 0);
    uVar7 = uVar23 + 0xca62c1d6 + (uVar7 ^ uVar21 ^ uVar4) + uVar15 +
            (uVar14 * 0x20 | uVar14 >> 0x1b);
    uVar15 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar16 = uVar9 ^ uVar25 ^ uVar26 ^ uVar16;
    uVar11 = uVar16 << 1 | (uint)((int)uVar16 < 0);
    uVar14 = uVar11 + 0xca62c1d6 + (uVar14 ^ uVar19 ^ uVar21) + uVar4 +
             (uVar7 * 0x20 | uVar7 >> 0x1b);
    uVar4 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar5 = uVar17 ^ uVar8 ^ uVar6 ^ uVar5;
    uVar2 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar9 = uVar2 + 0xca62c1d6 + (uVar7 ^ uVar15 ^ uVar19) + uVar21 +
            (uVar14 * 0x20 | uVar14 >> 0x1b);
    uVar5 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar23 = uVar25 ^ uVar12 ^ uVar13 ^ uVar23;
    uVar23 = (uVar23 << 1 | (uint)((int)uVar23 < 0)) + 0xca62c1d6 +
             (uVar14 ^ uVar4 ^ uVar15) + uVar19 + (uVar9 * 0x20 | uVar9 >> 0x1b);
    uVar21 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar11 = uVar8 ^ uVar3 ^ uVar1 ^ uVar11;
    uVar1 = (uVar11 << 1 | (uint)((int)uVar11 < 0)) + 0xca62c1d6 + (uVar9 ^ uVar5 ^ uVar4) + uVar15
            + (uVar23 * 0x20 | uVar23 >> 0x1b);
    uVar2 = uVar12 ^ uVar20 ^ uVar22 ^ uVar2;
    uVar22 = param_1[3] + uVar21;
    param_1[3] = uVar22;
    uVar9 = param_1[4] + uVar5;
    uVar20 = param_1[2] + (uVar23 >> 2 | uVar23 * 0x40000000);
    *param_1 = *param_1 +
               (uVar2 << 1 | (uint)((int)uVar2 < 0)) + 0xca62c1d6 +
               (uVar23 ^ uVar21 ^ uVar5) + uVar4 + (uVar1 * 0x20 | uVar1 >> 0x1b);
    param_1[2] = uVar20;
    param_2 = param_2 + 0x10;
    param_1[4] = uVar9;
    param_1[1] = param_1[1] + uVar1;
  } while (param_2 < puVar10);
  return;
}

