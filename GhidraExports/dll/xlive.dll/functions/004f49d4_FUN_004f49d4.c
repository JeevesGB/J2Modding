// FUN_004f49d4 at 004f49d4

void FUN_004f49d4(uint *param_1,uint *param_2,int param_3)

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
  
  uVar19 = param_1[4];
  uVar2 = param_1[3];
  uVar5 = param_1[2];
  uVar1 = param_1[1];
  uVar3 = *param_1;
  do {
    uVar20 = *param_2;
    uVar6 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
    uVar4 = uVar1 << 0x1e | uVar1 >> 2;
    uVar20 = uVar19 + uVar6 + 0x5a827999 + ((uVar5 ^ uVar2) & uVar1 ^ uVar2) +
             (uVar3 << 5 | uVar3 >> 0x1b);
    uVar19 = param_2[1];
    uVar7 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar1 = uVar3 << 0x1e | uVar3 >> 2;
    uVar3 = uVar2 + uVar7 + 0x5a827999 + ((uVar4 ^ uVar5) & uVar3 ^ uVar5) +
            (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar19 = param_2[2];
    uVar8 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar21 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = uVar5 + uVar8 + 0x5a827999 + ((uVar1 ^ uVar4) & uVar20 ^ uVar4) +
            (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar19 = param_2[3];
    uVar9 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar20 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar5 = uVar4 + uVar9 + 0x5a827999 + ((uVar21 ^ uVar1) & uVar3 ^ uVar1) +
            (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar19 = param_2[4];
    uVar10 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar3 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = uVar1 + uVar10 + 0x5a827999 + ((uVar20 ^ uVar21) & uVar2 ^ uVar21) +
            (uVar5 * 0x20 | uVar5 >> 0x1b);
    uVar19 = param_2[5];
    uVar11 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar4 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar22 = uVar21 + uVar11 + 0x5a827999 + ((uVar3 ^ uVar20) & uVar5 ^ uVar20) +
             (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar19 = param_2[6];
    uVar21 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar5 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar1 = uVar20 + uVar21 + 0x5a827999 + ((uVar4 ^ uVar3) & uVar2 ^ uVar3) +
            (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar19 = param_2[7];
    uVar12 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar23 = uVar22 * 0x40000000 | uVar22 >> 2;
    uVar2 = uVar3 + uVar12 + 0x5a827999 + ((uVar5 ^ uVar4) & uVar22 ^ uVar4) +
            (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar19 = param_2[8];
    uVar22 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar20 = uVar4 + uVar22 + 0x5a827999 + ((uVar23 ^ uVar5) & uVar1 ^ uVar5) +
             (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar19 = param_2[9];
    uVar13 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar1 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = uVar5 + uVar13 + 0x5a827999 + ((uVar3 ^ uVar23) & uVar2 ^ uVar23) +
            (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar19 = param_2[10];
    uVar14 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar4 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar23 + uVar14 + 0x5a827999 + ((uVar1 ^ uVar3) & uVar20 ^ uVar3) +
             (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar19 = param_2[0xb];
    uVar23 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar5 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar3 = uVar3 + uVar23 + 0x5a827999 + ((uVar4 ^ uVar1) & uVar2 ^ uVar1) +
            (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar19 = param_2[0xc];
    uVar15 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar24 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = uVar1 + uVar15 + 0x5a827999 + ((uVar5 ^ uVar4) & uVar20 ^ uVar4) +
            (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar19 = param_2[0xd];
    uVar16 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar20 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar4 + uVar16 + 0x5a827999 + ((uVar24 ^ uVar5) & uVar3 ^ uVar5) +
            (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar19 = param_2[0xe];
    uVar17 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar1 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = uVar5 + uVar17 + 0x5a827999 + ((uVar20 ^ uVar24) & uVar2 ^ uVar24) +
            (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar19 = param_2[0xf];
    uVar18 = uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 | uVar19 << 0x18;
    uVar4 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar24 + uVar18 + 0x5a827999 + ((uVar1 ^ uVar20) & uVar3 ^ uVar20) +
            (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar19 = uVar6 ^ uVar8 ^ uVar22 ^ uVar16;
    uVar6 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar19 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = uVar20 + uVar6 + 0x5a827999 + ((uVar4 ^ uVar1) & uVar2 ^ uVar1) +
            (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar2 = uVar7 ^ uVar9 ^ uVar13 ^ uVar17;
    uVar7 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar24 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar2 = uVar1 + uVar7 + 0x5a827999 + ((uVar19 ^ uVar4) & uVar3 ^ uVar4) +
            (uVar5 * 0x20 | uVar5 >> 0x1b);
    uVar1 = uVar8 ^ uVar10 ^ uVar14 ^ uVar18;
    uVar8 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar1 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar3 = uVar4 + uVar8 + 0x5a827999 + ((uVar24 ^ uVar19) & uVar5 ^ uVar19) +
            (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar5 = uVar9 ^ uVar11 ^ uVar23 ^ uVar6;
    uVar4 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar19 = uVar19 + uVar4 + 0x5a827999 + ((uVar1 ^ uVar24) & uVar2 ^ uVar24) +
             (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar2 = uVar10 ^ uVar21 ^ uVar15 ^ uVar7;
    uVar9 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar24 + uVar9 + 0x6ed9eba1 + (uVar3 ^ uVar5 ^ uVar1) + (uVar19 * 0x20 | uVar19 >> 0x1b)
    ;
    uVar2 = uVar11 ^ uVar12 ^ uVar16 ^ uVar8;
    uVar10 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar1 + uVar10 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar5) + (uVar3 * 0x20 | uVar3 >> 0x1b)
    ;
    uVar19 = uVar21 ^ uVar22 ^ uVar17 ^ uVar4;
    uVar11 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar19 = uVar5 + uVar11 + 0x6ed9eba1 + (uVar3 ^ uVar2 ^ uVar20) + (uVar1 * 0x20 | uVar1 >> 0x1b)
    ;
    uVar5 = uVar12 ^ uVar13 ^ uVar18 ^ uVar9;
    uVar21 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar21 + 0x6ed9eba1 + (uVar1 ^ uVar24 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar22 ^ uVar14 ^ uVar6 ^ uVar10;
    uVar12 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar12 + 0x6ed9eba1 + (uVar19 ^ uVar3 ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar13 ^ uVar23 ^ uVar7 ^ uVar11;
    uVar22 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar24 = uVar24 + uVar22 + 0x6ed9eba1 + (uVar1 ^ uVar5 ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar14 ^ uVar15 ^ uVar8 ^ uVar21;
    uVar13 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar13 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar5) +
            (uVar24 * 0x20 | uVar24 >> 0x1b);
    uVar19 = uVar23 ^ uVar16 ^ uVar4 ^ uVar12;
    uVar14 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar25 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar19 = uVar5 + uVar14 + 0x6ed9eba1 + (uVar24 ^ uVar2 ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar15 ^ uVar17 ^ uVar9 ^ uVar22;
    uVar23 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar23 + 0x6ed9eba1 + (uVar1 ^ uVar25 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar16 ^ uVar18 ^ uVar10 ^ uVar13;
    uVar15 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar15 + 0x6ed9eba1 + (uVar19 ^ uVar3 ^ uVar25) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar17 ^ uVar6 ^ uVar11 ^ uVar14;
    uVar16 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar24 = uVar25 + uVar16 + 0x6ed9eba1 + (uVar1 ^ uVar5 ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar18 ^ uVar7 ^ uVar21 ^ uVar23;
    uVar17 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar17 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar5) +
            (uVar24 * 0x20 | uVar24 >> 0x1b);
    uVar19 = uVar6 ^ uVar8 ^ uVar12 ^ uVar15;
    uVar6 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar18 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar19 = uVar5 + uVar6 + 0x6ed9eba1 + (uVar24 ^ uVar2 ^ uVar20) + (uVar1 * 0x20 | uVar1 >> 0x1b)
    ;
    uVar5 = uVar7 ^ uVar4 ^ uVar22 ^ uVar16;
    uVar7 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar7 + 0x6ed9eba1 + (uVar1 ^ uVar18 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar8 ^ uVar9 ^ uVar13 ^ uVar17;
    uVar8 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar8 + 0x6ed9eba1 + (uVar19 ^ uVar3 ^ uVar18) + (uVar1 * 0x20 | uVar1 >> 0x1b)
    ;
    uVar2 = uVar4 ^ uVar10 ^ uVar14 ^ uVar6;
    uVar4 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar18 + uVar4 + 0x6ed9eba1 + (uVar1 ^ uVar5 ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar9 ^ uVar11 ^ uVar23 ^ uVar7;
    uVar9 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar9 + 0x6ed9eba1 + (uVar19 ^ uVar20 ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar10 ^ uVar21 ^ uVar15 ^ uVar8;
    uVar10 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar10 + 0x6ed9eba1 + (uVar18 ^ uVar2 ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar11 ^ uVar12 ^ uVar16 ^ uVar4;
    uVar11 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar11 + 0x6ed9eba1 + (uVar1 ^ uVar24 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar21 ^ uVar22 ^ uVar17 ^ uVar9;
    uVar21 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar21 + 0x6ed9eba1 + (uVar19 ^ uVar3 ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar12 ^ uVar13 ^ uVar6 ^ uVar10;
    uVar12 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar12 + -0x70e44324 + ((uVar5 ^ uVar3) & (uVar1 ^ uVar3) ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar22 ^ uVar14 ^ uVar7 ^ uVar11;
    uVar22 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar22 + -0x70e44324 + ((uVar20 ^ uVar5) & (uVar19 ^ uVar5) ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar13 ^ uVar23 ^ uVar8 ^ uVar21;
    uVar13 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar13 + -0x70e44324 + ((uVar2 ^ uVar20) & (uVar18 ^ uVar20) ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar14 ^ uVar15 ^ uVar4 ^ uVar12;
    uVar14 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar14 + -0x70e44324 + ((uVar24 ^ uVar2) & (uVar1 ^ uVar2) ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar23 ^ uVar16 ^ uVar9 ^ uVar22;
    uVar23 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar23 + -0x70e44324 + ((uVar3 ^ uVar24) & (uVar19 ^ uVar24) ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar15 ^ uVar17 ^ uVar10 ^ uVar13;
    uVar15 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar15 + -0x70e44324 + ((uVar5 ^ uVar3) & (uVar1 ^ uVar3) ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar16 ^ uVar6 ^ uVar11 ^ uVar14;
    uVar16 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar16 + -0x70e44324 + ((uVar20 ^ uVar5) & (uVar19 ^ uVar5) ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar17 ^ uVar7 ^ uVar21 ^ uVar23;
    uVar17 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar17 + -0x70e44324 + ((uVar2 ^ uVar20) & (uVar18 ^ uVar20) ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar6 ^ uVar8 ^ uVar12 ^ uVar15;
    uVar6 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar6 + -0x70e44324 + ((uVar24 ^ uVar2) & (uVar1 ^ uVar2) ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar7 ^ uVar4 ^ uVar22 ^ uVar16;
    uVar7 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar7 + -0x70e44324 + ((uVar3 ^ uVar24) & (uVar19 ^ uVar24) ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar8 ^ uVar9 ^ uVar13 ^ uVar17;
    uVar8 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar8 + -0x70e44324 + ((uVar5 ^ uVar3) & (uVar1 ^ uVar3) ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar4 ^ uVar10 ^ uVar14 ^ uVar6;
    uVar4 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar4 + -0x70e44324 + ((uVar20 ^ uVar5) & (uVar19 ^ uVar5) ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar9 ^ uVar11 ^ uVar23 ^ uVar7;
    uVar9 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar9 + -0x70e44324 + ((uVar2 ^ uVar20) & (uVar18 ^ uVar20) ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar10 ^ uVar21 ^ uVar15 ^ uVar8;
    uVar10 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar10 + -0x70e44324 + ((uVar24 ^ uVar2) & (uVar1 ^ uVar2) ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar11 ^ uVar12 ^ uVar16 ^ uVar4;
    uVar11 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar11 + -0x70e44324 + ((uVar3 ^ uVar24) & (uVar19 ^ uVar24) ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar21 ^ uVar22 ^ uVar17 ^ uVar9;
    uVar21 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar21 + -0x70e44324 + ((uVar5 ^ uVar3) & (uVar1 ^ uVar3) ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar12 ^ uVar13 ^ uVar6 ^ uVar10;
    uVar12 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar12 + -0x70e44324 + ((uVar20 ^ uVar5) & (uVar19 ^ uVar5) ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar22 ^ uVar14 ^ uVar7 ^ uVar11;
    uVar22 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar22 + -0x70e44324 + ((uVar2 ^ uVar20) & (uVar18 ^ uVar20) ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar13 ^ uVar23 ^ uVar8 ^ uVar21;
    uVar13 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar13 + -0x70e44324 + ((uVar24 ^ uVar2) & (uVar1 ^ uVar2) ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar14 ^ uVar15 ^ uVar4 ^ uVar12;
    uVar14 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar14 + -0x70e44324 + ((uVar3 ^ uVar24) & (uVar19 ^ uVar24) ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar23 ^ uVar16 ^ uVar9 ^ uVar22;
    uVar23 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar23 + -0x359d3e2a + (uVar1 ^ uVar5 ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar15 ^ uVar17 ^ uVar10 ^ uVar13;
    uVar15 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar15 + -0x359d3e2a + (uVar19 ^ uVar20 ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar16 ^ uVar6 ^ uVar11 ^ uVar14;
    uVar16 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar16 + -0x359d3e2a + (uVar18 ^ uVar2 ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar17 ^ uVar7 ^ uVar21 ^ uVar23;
    uVar17 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar17 + -0x359d3e2a + (uVar1 ^ uVar24 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar6 ^ uVar8 ^ uVar12 ^ uVar15;
    uVar6 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar6 + -0x359d3e2a + (uVar19 ^ uVar3 ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar7 ^ uVar4 ^ uVar22 ^ uVar16;
    uVar7 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar7 + -0x359d3e2a + (uVar1 ^ uVar5 ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar8 ^ uVar9 ^ uVar13 ^ uVar17;
    uVar8 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar8 + -0x359d3e2a + (uVar19 ^ uVar20 ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar4 ^ uVar10 ^ uVar14 ^ uVar6;
    uVar4 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar4 + -0x359d3e2a + (uVar18 ^ uVar2 ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar9 ^ uVar11 ^ uVar23 ^ uVar7;
    uVar9 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar1 = uVar20 + uVar9 + -0x359d3e2a + (uVar1 ^ uVar24 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar5 = uVar10 ^ uVar21 ^ uVar15 ^ uVar8;
    uVar10 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar10 + -0x359d3e2a + (uVar19 ^ uVar3 ^ uVar24) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar2 = uVar11 ^ uVar12 ^ uVar16 ^ uVar4;
    uVar11 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar20 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar18 = uVar24 + uVar11 + -0x359d3e2a + (uVar1 ^ uVar5 ^ uVar3) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar2 = uVar21 ^ uVar22 ^ uVar17 ^ uVar9;
    uVar21 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    uVar2 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar1 = uVar3 + uVar21 + -0x359d3e2a + (uVar19 ^ uVar20 ^ uVar5) +
            (uVar18 * 0x20 | uVar18 >> 0x1b);
    uVar19 = uVar12 ^ uVar13 ^ uVar6 ^ uVar10;
    uVar12 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar24 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar19 = uVar5 + uVar12 + -0x359d3e2a + (uVar18 ^ uVar2 ^ uVar20) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar5 = uVar22 ^ uVar14 ^ uVar7 ^ uVar11;
    uVar22 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar3 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar5 = uVar20 + uVar22 + -0x359d3e2a + (uVar1 ^ uVar24 ^ uVar2) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar1 = uVar13 ^ uVar23 ^ uVar8 ^ uVar21;
    uVar20 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar1 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar19 = uVar2 + uVar20 + -0x359d3e2a + (uVar19 ^ uVar3 ^ uVar24) +
             (uVar5 * 0x20 | uVar5 >> 0x1b);
    uVar12 = uVar14 ^ uVar15 ^ uVar4 ^ uVar12;
    uVar8 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar4 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = uVar24 + uVar8 + -0x359d3e2a + (uVar5 ^ uVar1 ^ uVar3) +
            (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar22 = uVar23 ^ uVar16 ^ uVar9 ^ uVar22;
    uVar9 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar5 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar3 = uVar3 + uVar9 + -0x359d3e2a + (uVar19 ^ uVar4 ^ uVar1) + (uVar2 * 0x20 | uVar2 >> 0x1b);
    uVar20 = uVar15 ^ uVar17 ^ uVar10 ^ uVar20;
    uVar19 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar20 = uVar1 + (uVar20 << 1 | (uint)((int)uVar20 < 0)) + -0x359d3e2a + (uVar2 ^ uVar5 ^ uVar4)
             + (uVar3 * 0x20 | uVar3 >> 0x1b);
    uVar8 = uVar16 ^ uVar6 ^ uVar11 ^ uVar8;
    uVar2 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar1 = uVar4 + (uVar8 << 1 | (uint)((int)uVar8 < 0)) + -0x359d3e2a + (uVar3 ^ uVar19 ^ uVar5) +
            (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar9 = uVar17 ^ uVar7 ^ uVar21 ^ uVar9;
    uVar3 = uVar5 + (uVar9 << 1 | (uint)((int)uVar9 < 0)) + -0x359d3e2a + (uVar20 ^ uVar2 ^ uVar19)
            + (uVar1 * 0x20 | uVar1 >> 0x1b) + *param_1;
    uVar1 = uVar1 + param_1[1];
    uVar5 = (uVar20 * 0x40000000 | uVar20 >> 2) + param_1[2];
    uVar2 = uVar2 + param_1[3];
    uVar19 = uVar19 + param_1[4];
    param_2 = param_2 + 0x10;
    param_1[4] = uVar19;
    param_1[3] = uVar2;
    param_1[2] = uVar5;
    param_1[1] = uVar1;
    *param_1 = uVar3;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}

