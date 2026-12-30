// FUN_00560628 at 00560628

undefined4 FUN_00560628(uint *param_1,uint param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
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
  uint local_48;
  
  local_48 = param_2 >> 6;
  if (param_4 == 5) {
    uVar20 = param_3[4];
    uVar3 = param_3[3];
    uVar6 = param_3[2];
    uVar2 = param_3[1];
    uVar4 = *param_3;
    do {
      uVar21 = *param_1;
      uVar7 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
      uVar5 = uVar2 << 0x1e | uVar2 >> 2;
      uVar21 = uVar20 + uVar7 + 0x5a827999 + ((uVar6 ^ uVar3) & uVar2 ^ uVar3) +
               (uVar4 << 5 | uVar4 >> 0x1b);
      uVar20 = param_1[1];
      uVar8 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar2 = uVar4 << 0x1e | uVar4 >> 2;
      uVar4 = uVar3 + uVar8 + 0x5a827999 + ((uVar5 ^ uVar6) & uVar4 ^ uVar6) +
              (uVar21 * 0x20 | uVar21 >> 0x1b);
      uVar20 = param_1[2];
      uVar9 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar22 = uVar21 * 0x40000000 | uVar21 >> 2;
      uVar3 = uVar6 + uVar9 + 0x5a827999 + ((uVar2 ^ uVar5) & uVar21 ^ uVar5) +
              (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar20 = param_1[3];
      uVar10 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar21 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar6 = uVar5 + uVar10 + 0x5a827999 + ((uVar22 ^ uVar2) & uVar4 ^ uVar2) +
              (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar20 = param_1[4];
      uVar11 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar4 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar3 = uVar2 + uVar11 + 0x5a827999 + ((uVar21 ^ uVar22) & uVar3 ^ uVar22) +
              (uVar6 * 0x20 | uVar6 >> 0x1b);
      uVar20 = param_1[5];
      uVar12 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
      uVar23 = uVar22 + uVar12 + 0x5a827999 + ((uVar4 ^ uVar21) & uVar6 ^ uVar21) +
               (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar20 = param_1[6];
      uVar22 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar6 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar2 = uVar21 + uVar22 + 0x5a827999 + ((uVar5 ^ uVar4) & uVar3 ^ uVar4) +
              (uVar23 * 0x20 | uVar23 >> 0x1b);
      uVar20 = param_1[7];
      uVar13 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar24 = uVar23 * 0x40000000 | uVar23 >> 2;
      uVar3 = uVar4 + uVar13 + 0x5a827999 + ((uVar6 ^ uVar5) & uVar23 ^ uVar5) +
              (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar20 = param_1[8];
      uVar23 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar21 = uVar5 + uVar23 + 0x5a827999 + ((uVar24 ^ uVar6) & uVar2 ^ uVar6) +
               (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar20 = param_1[9];
      uVar14 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar2 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar3 = uVar6 + uVar14 + 0x5a827999 + ((uVar4 ^ uVar24) & uVar3 ^ uVar24) +
              (uVar21 * 0x20 | uVar21 >> 0x1b);
      uVar20 = param_1[10];
      uVar15 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar5 = uVar21 * 0x40000000 | uVar21 >> 2;
      uVar21 = uVar24 + uVar15 + 0x5a827999 + ((uVar2 ^ uVar4) & uVar21 ^ uVar4) +
               (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar20 = param_1[0xb];
      uVar24 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar6 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar4 = uVar4 + uVar24 + 0x5a827999 + ((uVar5 ^ uVar2) & uVar3 ^ uVar2) +
              (uVar21 * 0x20 | uVar21 >> 0x1b);
      uVar20 = param_1[0xc];
      uVar16 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar25 = uVar21 * 0x40000000 | uVar21 >> 2;
      uVar3 = uVar2 + uVar16 + 0x5a827999 + ((uVar6 ^ uVar5) & uVar21 ^ uVar5) +
              (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar20 = param_1[0xd];
      uVar17 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar21 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar4 = uVar5 + uVar17 + 0x5a827999 + ((uVar25 ^ uVar6) & uVar4 ^ uVar6) +
              (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar20 = param_1[0xe];
      uVar18 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar2 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar3 = uVar6 + uVar18 + 0x5a827999 + ((uVar21 ^ uVar25) & uVar3 ^ uVar25) +
              (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar20 = param_1[0xf];
      uVar19 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
      uVar5 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar4 = uVar25 + uVar19 + 0x5a827999 + ((uVar2 ^ uVar21) & uVar4 ^ uVar21) +
              (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar20 = uVar7 ^ uVar9 ^ uVar23 ^ uVar17;
      uVar7 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar20 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar6 = uVar21 + uVar7 + 0x5a827999 + ((uVar5 ^ uVar2) & uVar3 ^ uVar2) +
              (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar3 = uVar8 ^ uVar10 ^ uVar14 ^ uVar18;
      uVar8 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar25 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar3 = uVar2 + uVar8 + 0x5a827999 + ((uVar20 ^ uVar5) & uVar4 ^ uVar5) +
              (uVar6 * 0x20 | uVar6 >> 0x1b);
      uVar2 = uVar9 ^ uVar11 ^ uVar15 ^ uVar19;
      uVar9 = uVar2 << 1 | (uint)((int)uVar2 < 0);
      uVar2 = uVar6 * 0x40000000 | uVar6 >> 2;
      uVar4 = uVar5 + uVar9 + 0x5a827999 + ((uVar25 ^ uVar20) & uVar6 ^ uVar20) +
              (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar6 = uVar10 ^ uVar12 ^ uVar24 ^ uVar7;
      uVar5 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar20 = uVar20 + uVar5 + 0x5a827999 + ((uVar2 ^ uVar25) & uVar3 ^ uVar25) +
               (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar3 = uVar11 ^ uVar22 ^ uVar16 ^ uVar8;
      uVar10 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar4 = uVar25 + uVar10 + 0x6ed9eba1 + (uVar4 ^ uVar6 ^ uVar2) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar12 ^ uVar13 ^ uVar17 ^ uVar9;
      uVar11 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar2 + uVar11 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar20 = uVar22 ^ uVar23 ^ uVar18 ^ uVar5;
      uVar12 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar20 = uVar6 + uVar12 + 0x6ed9eba1 + (uVar4 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar13 ^ uVar14 ^ uVar19 ^ uVar10;
      uVar22 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar22 + 0x6ed9eba1 + (uVar2 ^ uVar25 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar23 ^ uVar15 ^ uVar7 ^ uVar11;
      uVar13 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar13 + 0x6ed9eba1 + (uVar20 ^ uVar4 ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar14 ^ uVar24 ^ uVar8 ^ uVar12;
      uVar23 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar25 = uVar25 + uVar23 + 0x6ed9eba1 + (uVar2 ^ uVar6 ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar15 ^ uVar16 ^ uVar9 ^ uVar22;
      uVar14 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar14 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar25 * 0x20 | uVar25 >> 0x1b);
      uVar20 = uVar24 ^ uVar17 ^ uVar5 ^ uVar13;
      uVar15 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar26 = uVar25 * 0x40000000 | uVar25 >> 2;
      uVar20 = uVar6 + uVar15 + 0x6ed9eba1 + (uVar25 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar16 ^ uVar18 ^ uVar10 ^ uVar23;
      uVar24 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar24 + 0x6ed9eba1 + (uVar2 ^ uVar26 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar17 ^ uVar19 ^ uVar11 ^ uVar14;
      uVar16 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar16 + 0x6ed9eba1 + (uVar20 ^ uVar4 ^ uVar26) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar18 ^ uVar7 ^ uVar12 ^ uVar15;
      uVar17 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar25 = uVar26 + uVar17 + 0x6ed9eba1 + (uVar2 ^ uVar6 ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar19 ^ uVar8 ^ uVar22 ^ uVar24;
      uVar18 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar18 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar25 * 0x20 | uVar25 >> 0x1b);
      uVar20 = uVar7 ^ uVar9 ^ uVar13 ^ uVar16;
      uVar7 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar19 = uVar25 * 0x40000000 | uVar25 >> 2;
      uVar20 = uVar6 + uVar7 + 0x6ed9eba1 + (uVar25 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar8 ^ uVar5 ^ uVar23 ^ uVar17;
      uVar8 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar8 + 0x6ed9eba1 + (uVar2 ^ uVar19 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar9 ^ uVar10 ^ uVar14 ^ uVar18;
      uVar9 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar9 + 0x6ed9eba1 + (uVar20 ^ uVar4 ^ uVar19) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar5 ^ uVar11 ^ uVar15 ^ uVar7;
      uVar5 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar19 + uVar5 + 0x6ed9eba1 + (uVar2 ^ uVar6 ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar10 ^ uVar12 ^ uVar24 ^ uVar8;
      uVar10 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar10 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar11 ^ uVar22 ^ uVar16 ^ uVar9;
      uVar11 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar11 + 0x6ed9eba1 + (uVar19 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar12 ^ uVar13 ^ uVar17 ^ uVar5;
      uVar12 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar12 + 0x6ed9eba1 + (uVar2 ^ uVar25 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar22 ^ uVar23 ^ uVar18 ^ uVar10;
      uVar22 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar22 + 0x6ed9eba1 + (uVar20 ^ uVar4 ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar13 ^ uVar14 ^ uVar7 ^ uVar11;
      uVar13 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar13 + -0x70e44324 + ((uVar6 ^ uVar4) & (uVar2 ^ uVar4) ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar23 ^ uVar15 ^ uVar8 ^ uVar12;
      uVar23 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar23 + -0x70e44324 + ((uVar21 ^ uVar6) & (uVar20 ^ uVar6) ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar14 ^ uVar24 ^ uVar9 ^ uVar22;
      uVar14 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar14 + -0x70e44324 + ((uVar3 ^ uVar21) & (uVar19 ^ uVar21) ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar15 ^ uVar16 ^ uVar5 ^ uVar13;
      uVar15 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar15 + -0x70e44324 + ((uVar25 ^ uVar3) & (uVar2 ^ uVar3) ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar24 ^ uVar17 ^ uVar10 ^ uVar23;
      uVar24 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar24 + -0x70e44324 + ((uVar4 ^ uVar25) & (uVar20 ^ uVar25) ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar16 ^ uVar18 ^ uVar11 ^ uVar14;
      uVar16 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar16 + -0x70e44324 + ((uVar6 ^ uVar4) & (uVar2 ^ uVar4) ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar17 ^ uVar7 ^ uVar12 ^ uVar15;
      uVar17 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar17 + -0x70e44324 + ((uVar21 ^ uVar6) & (uVar20 ^ uVar6) ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar18 ^ uVar8 ^ uVar22 ^ uVar24;
      uVar18 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar18 + -0x70e44324 + ((uVar3 ^ uVar21) & (uVar19 ^ uVar21) ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar7 ^ uVar9 ^ uVar13 ^ uVar16;
      uVar7 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar7 + -0x70e44324 + ((uVar25 ^ uVar3) & (uVar2 ^ uVar3) ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar8 ^ uVar5 ^ uVar23 ^ uVar17;
      uVar8 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar8 + -0x70e44324 + ((uVar4 ^ uVar25) & (uVar20 ^ uVar25) ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar9 ^ uVar10 ^ uVar14 ^ uVar18;
      uVar9 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar9 + -0x70e44324 + ((uVar6 ^ uVar4) & (uVar2 ^ uVar4) ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar5 ^ uVar11 ^ uVar15 ^ uVar7;
      uVar5 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar5 + -0x70e44324 + ((uVar21 ^ uVar6) & (uVar20 ^ uVar6) ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar10 ^ uVar12 ^ uVar24 ^ uVar8;
      uVar10 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar10 + -0x70e44324 + ((uVar3 ^ uVar21) & (uVar19 ^ uVar21) ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar11 ^ uVar22 ^ uVar16 ^ uVar9;
      uVar11 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar11 + -0x70e44324 + ((uVar25 ^ uVar3) & (uVar2 ^ uVar3) ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar12 ^ uVar13 ^ uVar17 ^ uVar5;
      uVar12 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar12 + -0x70e44324 + ((uVar4 ^ uVar25) & (uVar20 ^ uVar25) ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar22 ^ uVar23 ^ uVar18 ^ uVar10;
      uVar22 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar22 + -0x70e44324 + ((uVar6 ^ uVar4) & (uVar2 ^ uVar4) ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar13 ^ uVar14 ^ uVar7 ^ uVar11;
      uVar13 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar13 + -0x70e44324 + ((uVar21 ^ uVar6) & (uVar20 ^ uVar6) ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar23 ^ uVar15 ^ uVar8 ^ uVar12;
      uVar23 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar23 + -0x70e44324 + ((uVar3 ^ uVar21) & (uVar19 ^ uVar21) ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar14 ^ uVar24 ^ uVar9 ^ uVar22;
      uVar14 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar14 + -0x70e44324 + ((uVar25 ^ uVar3) & (uVar2 ^ uVar3) ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar15 ^ uVar16 ^ uVar5 ^ uVar13;
      uVar15 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar15 + -0x70e44324 + ((uVar4 ^ uVar25) & (uVar20 ^ uVar25) ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar24 ^ uVar17 ^ uVar10 ^ uVar23;
      uVar24 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar24 + -0x359d3e2a + (uVar2 ^ uVar6 ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar16 ^ uVar18 ^ uVar11 ^ uVar14;
      uVar16 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar16 + -0x359d3e2a + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar17 ^ uVar7 ^ uVar12 ^ uVar15;
      uVar17 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar17 + -0x359d3e2a + (uVar19 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar18 ^ uVar8 ^ uVar22 ^ uVar24;
      uVar18 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar18 + -0x359d3e2a + (uVar2 ^ uVar25 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar7 ^ uVar9 ^ uVar13 ^ uVar16;
      uVar7 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar7 + -0x359d3e2a + (uVar20 ^ uVar4 ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar8 ^ uVar5 ^ uVar23 ^ uVar17;
      uVar8 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar8 + -0x359d3e2a + (uVar2 ^ uVar6 ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar9 ^ uVar10 ^ uVar14 ^ uVar18;
      uVar9 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar9 + -0x359d3e2a + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar5 ^ uVar11 ^ uVar15 ^ uVar7;
      uVar5 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar5 + -0x359d3e2a + (uVar19 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar10 ^ uVar12 ^ uVar24 ^ uVar8;
      uVar10 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar2 = uVar21 + uVar10 + -0x359d3e2a + (uVar2 ^ uVar25 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar6 = uVar11 ^ uVar22 ^ uVar16 ^ uVar9;
      uVar11 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar11 + -0x359d3e2a + (uVar20 ^ uVar4 ^ uVar25) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar3 = uVar12 ^ uVar13 ^ uVar17 ^ uVar5;
      uVar12 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar21 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar19 = uVar25 + uVar12 + -0x359d3e2a + (uVar2 ^ uVar6 ^ uVar4) +
               (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar3 = uVar22 ^ uVar23 ^ uVar18 ^ uVar10;
      uVar22 = uVar3 << 1 | (uint)((int)uVar3 < 0);
      uVar3 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar2 = uVar4 + uVar22 + -0x359d3e2a + (uVar20 ^ uVar21 ^ uVar6) +
              (uVar19 * 0x20 | uVar19 >> 0x1b);
      uVar20 = uVar13 ^ uVar14 ^ uVar7 ^ uVar11;
      uVar13 = uVar20 << 1 | (uint)((int)uVar20 < 0);
      uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
      uVar20 = uVar6 + uVar13 + -0x359d3e2a + (uVar19 ^ uVar3 ^ uVar21) +
               (uVar2 * 0x20 | uVar2 >> 0x1b);
      uVar6 = uVar23 ^ uVar15 ^ uVar8 ^ uVar12;
      uVar23 = uVar6 << 1 | (uint)((int)uVar6 < 0);
      uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
      uVar6 = uVar21 + uVar23 + -0x359d3e2a + (uVar2 ^ uVar25 ^ uVar3) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar2 = uVar14 ^ uVar24 ^ uVar9 ^ uVar22;
      uVar21 = uVar2 << 1 | (uint)((int)uVar2 < 0);
      uVar2 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar20 = uVar3 + uVar21 + -0x359d3e2a + (uVar20 ^ uVar4 ^ uVar25) +
               (uVar6 * 0x20 | uVar6 >> 0x1b);
      uVar13 = uVar15 ^ uVar16 ^ uVar5 ^ uVar13;
      uVar9 = uVar13 << 1 | (uint)((int)uVar13 < 0);
      uVar5 = uVar6 * 0x40000000 | uVar6 >> 2;
      uVar3 = uVar25 + uVar9 + -0x359d3e2a + (uVar6 ^ uVar2 ^ uVar4) +
              (uVar20 * 0x20 | uVar20 >> 0x1b);
      uVar23 = uVar24 ^ uVar17 ^ uVar10 ^ uVar23;
      uVar10 = uVar23 << 1 | (uint)((int)uVar23 < 0);
      uVar6 = uVar20 * 0x40000000 | uVar20 >> 2;
      uVar4 = uVar4 + uVar10 + -0x359d3e2a + (uVar20 ^ uVar5 ^ uVar2) +
              (uVar3 * 0x20 | uVar3 >> 0x1b);
      uVar21 = uVar16 ^ uVar18 ^ uVar11 ^ uVar21;
      uVar20 = uVar3 * 0x40000000 | uVar3 >> 2;
      uVar21 = uVar2 + (uVar21 << 1 | (uint)((int)uVar21 < 0)) + -0x359d3e2a +
               (uVar3 ^ uVar6 ^ uVar5) + (uVar4 * 0x20 | uVar4 >> 0x1b);
      uVar9 = uVar17 ^ uVar7 ^ uVar12 ^ uVar9;
      uVar3 = uVar4 * 0x40000000 | uVar4 >> 2;
      uVar2 = uVar5 + (uVar9 << 1 | (uint)((int)uVar9 < 0)) + -0x359d3e2a + (uVar4 ^ uVar20 ^ uVar6)
              + (uVar21 * 0x20 | uVar21 >> 0x1b);
      uVar10 = uVar18 ^ uVar8 ^ uVar22 ^ uVar10;
      uVar4 = uVar6 + (uVar10 << 1 | (uint)((int)uVar10 < 0)) + -0x359d3e2a +
              (uVar21 ^ uVar3 ^ uVar20) + (uVar2 * 0x20 | uVar2 >> 0x1b) + *param_3;
      uVar2 = uVar2 + param_3[1];
      uVar6 = (uVar21 * 0x40000000 | uVar21 >> 2) + param_3[2];
      uVar3 = uVar3 + param_3[3];
      uVar20 = uVar20 + param_3[4];
      param_1 = param_1 + 0x10;
      param_3[4] = uVar20;
      param_3[3] = uVar3;
      param_3[2] = uVar6;
      param_3[1] = uVar2;
      *param_3 = uVar4;
      local_48 = local_48 - 1;
    } while (local_48 != 0);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xc004d104;
  }
  return uVar1;
}

