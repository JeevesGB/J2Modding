// FUN_0098dfa2 at 0098dfa2

void FUN_0098dfa2(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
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
  uint *puVar18;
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
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  
  puVar3 = param_2 + param_3 * 0x10;
  uVar11 = param_1[3];
  uVar1 = param_1[4];
  uVar4 = param_1[2];
  local_7c = *param_2;
  local_78 = param_2[1];
  local_74 = param_2[2];
  local_70 = param_2[3];
  local_6c = param_2[4];
  local_68 = param_2[5];
  local_64 = param_2[6];
  local_60 = param_2[7];
  local_5c = param_2[8];
  local_58 = param_2[9];
  local_54 = param_2[10];
  local_50 = param_2[0xb];
  local_4c = param_2[0xc];
  local_48 = param_2[0xd];
  local_44 = param_2[0xe];
  local_40 = param_2[0xf];
  while( true ) {
    uVar12 = *param_1;
    uVar10 = param_1[1];
    uVar2 = uVar10 >> 2 | uVar10 << 0x1e;
    uVar10 = (uVar12 << 5 | uVar12 >> 0x1b) + uVar1 + 0x5a827999 + local_7c +
             ((uVar4 ^ uVar11) & uVar10 ^ uVar11);
    uVar1 = uVar12 >> 2 | uVar12 << 0x1e;
    uVar11 = (uVar10 * 0x20 | uVar10 >> 0x1b) + uVar11 + 0x5a827999 + local_78 +
             ((uVar2 ^ uVar4) & uVar12 ^ uVar4);
    uVar13 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar12 = (uVar11 * 0x20 | uVar11 >> 0x1b) + uVar4 + 0x5a827999 + local_74 +
             ((uVar1 ^ uVar2) & uVar10 ^ uVar2);
    uVar19 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar11 = (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar2 + 0x5a827999 + local_70 +
             ((uVar13 ^ uVar1) & uVar11 ^ uVar1);
    uVar4 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar10 = (uVar11 * 0x20 | uVar11 >> 0x1b) + uVar1 + 0x5a827999 + local_6c +
             ((uVar19 ^ uVar13) & uVar12 ^ uVar13);
    uVar12 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar2 = (uVar10 * 0x20 | uVar10 >> 0x1b) + uVar13 + 0x5a827999 + local_68 +
            ((uVar4 ^ uVar19) & uVar11 ^ uVar19);
    uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar10 = (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar19 + 0x5a827999 + local_64 +
             ((uVar12 ^ uVar4) & uVar10 ^ uVar4);
    uVar11 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar4 = (uVar10 * 0x20 | uVar10 >> 0x1b) + uVar4 + 0x5a827999 + local_60 +
            ((uVar1 ^ uVar12) & uVar2 ^ uVar12);
    uVar2 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar12 = (uVar4 * 0x20 | uVar4 >> 0x1b) + uVar12 + 0x5a827999 + local_5c +
             ((uVar11 ^ uVar1) & uVar10 ^ uVar1);
    uVar13 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar1 = (uVar12 * 0x20 | uVar12 >> 0x1b) + uVar1 + 0x5a827999 + local_58 +
            ((uVar2 ^ uVar11) & uVar4 ^ uVar11);
    uVar4 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar11 = (uVar1 * 0x20 | uVar1 >> 0x1b) + uVar11 + 0x5a827999 + local_54 +
             ((uVar13 ^ uVar2) & uVar12 ^ uVar2);
    uVar12 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar10 = (uVar11 * 0x20 | uVar11 >> 0x1b) + uVar2 + 0x5a827999 + local_50 +
             ((uVar4 ^ uVar13) & uVar1 ^ uVar13);
    uVar1 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar2 = (uVar10 * 0x20 | uVar10 >> 0x1b) + uVar13 + 0x5a827999 + local_4c +
            ((uVar12 ^ uVar4) & uVar11 ^ uVar4);
    uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar4 = (uVar2 * 0x20 | uVar2 >> 0x1b) + uVar4 + 0x5a827999 + local_48 +
            ((uVar1 ^ uVar12) & uVar10 ^ uVar12);
    uVar19 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar13 = (uVar4 * 0x20 | uVar4 >> 0x1b) + uVar12 + 0x5a827999 + local_44 +
             ((uVar11 ^ uVar1) & uVar2 ^ uVar1);
    uVar20 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar12 = ((uVar19 ^ uVar11) & uVar4 ^ uVar11) +
             (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar1 + 0x5a827999 + local_40;
    uVar10 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar1 = local_74 ^ local_7c ^ local_5c ^ local_48;
    uVar2 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar4 = uVar2 + 0x5a827999 + uVar11 + ((uVar20 ^ uVar19) & uVar13 ^ uVar19) +
            (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar13 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar11 = local_70 ^ local_78 ^ local_58 ^ local_44;
    uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar1 = uVar11 + 0x5a827999 + uVar19 + ((uVar10 ^ uVar20) & uVar12 ^ uVar20) +
            (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar12 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar19 = local_6c ^ local_74 ^ local_54 ^ local_40;
    uVar14 = uVar19 << 1 | (uint)((int)uVar19 < 0);
    uVar19 = uVar14 + 0x5a827999 + uVar20 + ((uVar13 ^ uVar10) & uVar4 ^ uVar10) +
             (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar20 = local_68 ^ local_70 ^ local_50 ^ uVar2;
    uVar21 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar21 + 0x5a827999 + uVar10 + ((uVar12 ^ uVar13) & uVar1 ^ uVar13) +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar15 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar1 = local_6c ^ local_64 ^ local_4c ^ uVar11;
    uVar5 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar10 = uVar5 + 0x6ed9eba1 + (uVar19 ^ uVar4 ^ uVar12) + uVar13 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar1 = local_68 ^ local_60 ^ local_48 ^ uVar14;
    uVar6 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar20 = uVar6 + 0x6ed9eba1 + (uVar20 ^ uVar15 ^ uVar4) + uVar12 +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar19 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = local_64 ^ local_5c ^ local_44 ^ uVar21;
    uVar13 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar12 = uVar13 + 0x6ed9eba1 + (uVar10 ^ uVar22 ^ uVar15) + uVar4 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar7 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar1 = local_60 ^ local_58 ^ local_40 ^ uVar5;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar4 = uVar1 + 0x6ed9eba1 + (uVar20 ^ uVar19 ^ uVar22) + uVar15 +
            (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar20 = local_5c ^ local_54 ^ uVar2 ^ uVar6;
    uVar16 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar16 + 0x6ed9eba1 + (uVar12 ^ uVar7 ^ uVar19) + uVar22 +
             (uVar4 * 0x20 | uVar4 >> 0x1b);
    uVar12 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar15 = local_58 ^ local_50 ^ uVar11 ^ uVar13;
    uVar23 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar19 = uVar23 + 0x6ed9eba1 + (uVar4 ^ uVar10 ^ uVar7) + uVar19 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar17 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar4 = local_54 ^ local_4c ^ uVar14 ^ uVar1;
    uVar15 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar20 = uVar15 + 0x6ed9eba1 + (uVar20 ^ uVar12 ^ uVar10) + uVar7 +
             (uVar19 * 0x20 | uVar19 >> 0x1b);
    uVar24 = uVar19 >> 2 | uVar19 * 0x40000000;
    uVar4 = local_50 ^ local_48 ^ uVar21 ^ uVar16;
    uVar8 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar22 = uVar8 + 0x6ed9eba1 + (uVar19 ^ uVar17 ^ uVar12) + uVar10 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar7 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar4 = local_4c ^ local_44 ^ uVar5 ^ uVar23;
    uVar19 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar10 = uVar19 + 0x6ed9eba1 + (uVar20 ^ uVar24 ^ uVar17) + uVar12 +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar9 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar4 = local_48 ^ local_40 ^ uVar6 ^ uVar15;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar12 = uVar4 + 0x6ed9eba1 + (uVar22 ^ uVar7 ^ uVar24) + uVar17 +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar22 = local_44 ^ uVar2 ^ uVar13 ^ uVar8;
    uVar17 = uVar22 << 1 | (uint)((int)uVar22 < 0);
    uVar22 = uVar17 + 0x6ed9eba1 + (uVar10 ^ uVar9 ^ uVar7) + uVar24 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar24 = local_40 ^ uVar11 ^ uVar1 ^ uVar19;
    uVar25 = uVar24 << 1 | (uint)((int)uVar24 < 0);
    uVar26 = uVar25 + 0x6ed9eba1 + (uVar12 ^ uVar20 ^ uVar9) + uVar7 +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar24 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar12 = uVar2 ^ uVar14 ^ uVar16 ^ uVar4;
    uVar7 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar7 + 0x6ed9eba1 + (uVar22 ^ uVar10 ^ uVar20) + uVar9 +
             (uVar26 * 0x20 | uVar26 >> 0x1b);
    uVar27 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar11 = uVar11 ^ uVar21 ^ uVar23 ^ uVar17;
    uVar9 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar20 = uVar9 + 0x6ed9eba1 + (uVar26 ^ uVar24 ^ uVar10) + uVar20 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar11 = uVar14 ^ uVar5 ^ uVar15 ^ uVar25;
    uVar2 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar10 = uVar2 + 0x6ed9eba1 + (uVar12 ^ uVar27 ^ uVar24) + uVar10 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar11 = uVar21 ^ uVar6 ^ uVar8 ^ uVar7;
    uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar12 = uVar11 + 0x6ed9eba1 + (uVar20 ^ uVar22 ^ uVar27) + uVar24 +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar5 = uVar5 ^ uVar13 ^ uVar19 ^ uVar9;
    uVar24 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar21 = uVar24 + 0x6ed9eba1 + (uVar10 ^ uVar14 ^ uVar22) + uVar27 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar5 = uVar6 ^ uVar1 ^ uVar4 ^ uVar2;
    uVar27 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar22 = uVar27 + 0x6ed9eba1 + (uVar12 ^ uVar20 ^ uVar14) + uVar22 +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar26 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar12 = uVar13 ^ uVar16 ^ uVar17 ^ uVar11;
    uVar5 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar5 + 0x6ed9eba1 + (uVar21 ^ uVar10 ^ uVar20) + uVar14 +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar21 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar1 = uVar1 ^ uVar23 ^ uVar25 ^ uVar24;
    uVar6 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar20 = uVar6 + 0x6ed9eba1 + (uVar22 ^ uVar26 ^ uVar10) + uVar20 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar1 = uVar16 ^ uVar15 ^ uVar7 ^ uVar27;
    uVar13 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar10 = uVar13 + 0x8f1bbcdc + uVar10 + ((uVar12 | uVar21) & uVar26 | uVar12 & uVar21) +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar1 = uVar23 ^ uVar8 ^ uVar9 ^ uVar5;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar12 = uVar1 + 0x8f1bbcdc + uVar26 + ((uVar20 | uVar22) & uVar21 | uVar20 & uVar22) +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar15 ^ uVar19 ^ uVar2 ^ uVar6;
    uVar16 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar21 = uVar16 + 0x8f1bbcdc + uVar21 + ((uVar10 | uVar14) & uVar22 | uVar10 & uVar14) +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar8 ^ uVar4 ^ uVar11 ^ uVar13;
    uVar23 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar22 = uVar23 + 0x8f1bbcdc + uVar22 + ((uVar12 | uVar20) & uVar14 | uVar12 & uVar20) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar12 = uVar19 ^ uVar17 ^ uVar24 ^ uVar1;
    uVar15 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar26 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar12 = uVar15 + 0x8f1bbcdc + uVar14 + ((uVar21 | uVar10) & uVar20 | uVar21 & uVar10) +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar4 = uVar4 ^ uVar25 ^ uVar27 ^ uVar16;
    uVar8 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar21 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar20 = uVar8 + 0x8f1bbcdc + uVar20 + ((uVar22 | uVar26) & uVar10 | uVar22 & uVar26) +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar4 = uVar17 ^ uVar7 ^ uVar5 ^ uVar23;
    uVar19 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar10 = uVar19 + 0x8f1bbcdc + uVar10 + ((uVar12 | uVar21) & uVar26 | uVar12 & uVar21) +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar4 = uVar25 ^ uVar9 ^ uVar6 ^ uVar15;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar12 = uVar4 + 0x8f1bbcdc + uVar26 + ((uVar20 | uVar22) & uVar21 | uVar20 & uVar22) +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar7 ^ uVar2 ^ uVar13 ^ uVar8;
    uVar17 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar21 = uVar17 + 0x8f1bbcdc + uVar21 + ((uVar10 | uVar14) & uVar22 | uVar10 & uVar14) +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar9 ^ uVar11 ^ uVar1 ^ uVar19;
    uVar25 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar22 = uVar25 + 0x8f1bbcdc + uVar22 + ((uVar12 | uVar20) & uVar14 | uVar12 & uVar20) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar12 = uVar2 ^ uVar24 ^ uVar16 ^ uVar4;
    uVar7 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar26 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar12 = uVar7 + 0x8f1bbcdc + uVar14 + ((uVar21 | uVar10) & uVar20 | uVar21 & uVar10) +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar11 = uVar11 ^ uVar27 ^ uVar23 ^ uVar17;
    uVar9 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar21 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar20 = uVar9 + 0x8f1bbcdc + uVar20 + ((uVar22 | uVar26) & uVar10 | uVar22 & uVar26) +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar11 = uVar24 ^ uVar5 ^ uVar15 ^ uVar25;
    uVar2 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar10 = uVar2 + 0x8f1bbcdc + uVar10 + ((uVar12 | uVar21) & uVar26 | uVar12 & uVar21) +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar11 = uVar27 ^ uVar6 ^ uVar8 ^ uVar7;
    uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar12 = uVar11 + 0x8f1bbcdc + uVar26 + ((uVar20 | uVar22) & uVar21 | uVar20 & uVar22) +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar5 ^ uVar13 ^ uVar19 ^ uVar9;
    uVar24 = uVar20 << 1 | (uint)((int)uVar20 < 0);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar21 = uVar24 + 0x8f1bbcdc + uVar21 + ((uVar10 | uVar14) & uVar22 | uVar10 & uVar14) +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar6 ^ uVar1 ^ uVar4 ^ uVar2;
    uVar27 = uVar10 << 1 | (uint)((int)uVar10 < 0);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar22 = uVar27 + 0x8f1bbcdc + uVar22 + ((uVar12 | uVar20) & uVar14 | uVar12 & uVar20) +
             (uVar21 * 0x20 | uVar21 >> 0x1b);
    uVar12 = uVar13 ^ uVar16 ^ uVar17 ^ uVar11;
    uVar5 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar26 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar12 = uVar5 + 0x8f1bbcdc + uVar14 + ((uVar21 | uVar10) & uVar20 | uVar21 & uVar10) +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar1 = uVar1 ^ uVar23 ^ uVar25 ^ uVar24;
    uVar6 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar20 = uVar6 + 0x8f1bbcdc + uVar20 + ((uVar22 | uVar26) & uVar10 | uVar22 & uVar26) +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar1 = uVar16 ^ uVar15 ^ uVar7 ^ uVar27;
    uVar13 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar10 = uVar13 + 0x8f1bbcdc + uVar10 + ((uVar12 | uVar28) & uVar26 | uVar12 & uVar28) +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar1 = uVar23 ^ uVar8 ^ uVar9 ^ uVar5;
    uVar1 = uVar1 << 1 | (uint)((int)uVar1 < 0);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar12 = uVar1 + 0x8f1bbcdc + uVar26 + ((uVar20 | uVar22) & uVar28 | uVar20 & uVar22) +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar15 = uVar15 ^ uVar19 ^ uVar2 ^ uVar6;
    uVar21 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar16 = uVar21 + 0xca62c1d6 + (uVar10 ^ uVar14 ^ uVar22) + uVar28 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar15 = uVar8 ^ uVar4 ^ uVar11 ^ uVar13;
    uVar23 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    uVar22 = uVar23 + 0xca62c1d6 + (uVar12 ^ uVar20 ^ uVar14) + uVar22 +
             (uVar16 * 0x20 | uVar16 >> 0x1b);
    uVar26 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar12 = uVar19 ^ uVar17 ^ uVar24 ^ uVar1;
    uVar15 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar15 + 0xca62c1d6 + (uVar16 ^ uVar10 ^ uVar20) + uVar14 +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar16 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar4 = uVar4 ^ uVar25 ^ uVar27 ^ uVar21;
    uVar8 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar20 = uVar8 + 0xca62c1d6 + (uVar22 ^ uVar26 ^ uVar10) + uVar20 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar4 = uVar17 ^ uVar7 ^ uVar5 ^ uVar23;
    uVar19 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar10 = uVar19 + 0xca62c1d6 + (uVar12 ^ uVar16 ^ uVar26) + uVar10 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar4 = uVar25 ^ uVar9 ^ uVar6 ^ uVar15;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    uVar12 = uVar4 + 0xca62c1d6 + (uVar20 ^ uVar22 ^ uVar16) + uVar26 +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar7 = uVar7 ^ uVar2 ^ uVar13 ^ uVar8;
    uVar17 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    uVar16 = uVar17 + 0xca62c1d6 + (uVar10 ^ uVar14 ^ uVar22) + uVar16 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar7 = uVar9 ^ uVar11 ^ uVar1 ^ uVar19;
    uVar25 = uVar7 << 1 | (uint)((int)uVar7 < 0);
    uVar22 = uVar25 + 0xca62c1d6 + (uVar12 ^ uVar20 ^ uVar14) + uVar22 +
             (uVar16 * 0x20 | uVar16 >> 0x1b);
    uVar26 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar12 = uVar2 ^ uVar24 ^ uVar21 ^ uVar4;
    uVar7 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar12 = uVar7 + 0xca62c1d6 + (uVar16 ^ uVar10 ^ uVar20) + uVar14 +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar28 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar11 = uVar11 ^ uVar27 ^ uVar23 ^ uVar17;
    uVar9 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar20 = uVar9 + 0xca62c1d6 + (uVar22 ^ uVar26 ^ uVar10) + uVar20 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar22 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar11 = uVar24 ^ uVar5 ^ uVar15 ^ uVar25;
    uVar2 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar10 = uVar2 + 0xca62c1d6 + (uVar12 ^ uVar28 ^ uVar26) + uVar10 +
             (uVar20 * 0x20 | uVar20 >> 0x1b);
    uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar11 = uVar27 ^ uVar6 ^ uVar8 ^ uVar7;
    uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    uVar12 = uVar11 + 0xca62c1d6 + (uVar20 ^ uVar22 ^ uVar28) + uVar26 +
             (uVar10 * 0x20 | uVar10 >> 0x1b);
    uVar20 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar5 = uVar5 ^ uVar13 ^ uVar19 ^ uVar9;
    uVar16 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar24 = uVar16 + 0xca62c1d6 + (uVar10 ^ uVar14 ^ uVar22) + uVar28 +
             (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar5 = uVar6 ^ uVar1 ^ uVar4 ^ uVar2;
    uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar27 = uVar5 + 0xca62c1d6 + (uVar12 ^ uVar20 ^ uVar14) + uVar22 +
             (uVar24 * 0x20 | uVar24 >> 0x1b);
    uVar26 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar12 = uVar13 ^ uVar21 ^ uVar17 ^ uVar11;
    uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    uVar22 = uVar12 + 0xca62c1d6 + (uVar24 ^ uVar10 ^ uVar20) + uVar14 +
             (uVar27 * 0x20 | uVar27 >> 0x1b);
    uVar17 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar16 = uVar1 ^ uVar23 ^ uVar25 ^ uVar16;
    uVar6 = uVar16 << 1 | (uint)((int)uVar16 < 0);
    uVar14 = uVar6 + 0xca62c1d6 + (uVar27 ^ uVar26 ^ uVar10) + uVar20 +
             (uVar22 * 0x20 | uVar22 >> 0x1b);
    uVar20 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar5 = uVar21 ^ uVar15 ^ uVar7 ^ uVar5;
    uVar13 = uVar5 << 1 | (uint)((int)uVar5 < 0);
    uVar1 = uVar13 + 0xca62c1d6 + (uVar22 ^ uVar17 ^ uVar26) + uVar10 +
            (uVar14 * 0x20 | uVar14 >> 0x1b);
    uVar5 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar12 = uVar23 ^ uVar8 ^ uVar9 ^ uVar12;
    uVar12 = (uVar12 << 1 | (uint)((int)uVar12 < 0)) + 0xca62c1d6 +
             (uVar14 ^ uVar20 ^ uVar17) + uVar26 + (uVar1 * 0x20 | uVar1 >> 0x1b);
    uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar6 = uVar15 ^ uVar19 ^ uVar2 ^ uVar6;
    uVar2 = (uVar6 << 1 | (uint)((int)uVar6 < 0)) + 0xca62c1d6 + (uVar1 ^ uVar5 ^ uVar20) + uVar17 +
            (uVar12 * 0x20 | uVar12 >> 0x1b);
    uVar13 = uVar8 ^ uVar4 ^ uVar11 ^ uVar13;
    uVar11 = param_1[3] + uVar10;
    param_1[3] = uVar11;
    uVar1 = param_1[4] + uVar5;
    uVar4 = param_1[2] + (uVar12 >> 2 | uVar12 * 0x40000000);
    *param_1 = *param_1 +
               (uVar13 << 1 | (uint)((int)uVar13 < 0)) + 0xca62c1d6 +
               (uVar12 ^ uVar10 ^ uVar5) + uVar20 + (uVar2 * 0x20 | uVar2 >> 0x1b);
    param_1[2] = uVar4;
    puVar18 = param_2 + 0x10;
    param_1[4] = uVar1;
    param_1[1] = param_1[1] + uVar2;
    if (puVar3 <= puVar18) break;
    uVar12 = *puVar18;
    uVar10 = param_2[0x11];
    local_7c = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_78 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x12];
    uVar10 = param_2[0x13];
    local_74 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_70 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x14];
    uVar10 = param_2[0x15];
    local_6c = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_68 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x16];
    uVar10 = param_2[0x17];
    local_64 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_60 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x18];
    uVar10 = param_2[0x19];
    local_5c = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_58 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x1a];
    uVar10 = param_2[0x1b];
    local_54 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_50 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x1c];
    uVar10 = param_2[0x1d];
    local_4c = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_48 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    uVar12 = param_2[0x1e];
    uVar10 = param_2[0x1f];
    local_44 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
    local_40 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    param_2 = puVar18;
  }
  return;
}

