// FUN_0077ae25 at 0077ae25

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __fastcall FUN_0077ae25(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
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
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  undefined1 *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_108;
  uint *local_100;
  int local_cc;
  uint local_b8 [4];
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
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
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  if (param_4 != 0) {
    puVar30 = (undefined1 *)(param_2 + 2);
    local_cc = param_4;
    do {
      local_10 = *param_3;
      local_c = param_3[1];
      local_8 = param_3[2];
      local_38 = param_3[4];
      local_2c = param_3[9];
      local_28 = param_3[10];
      local_18 = param_3[0xc];
      local_4 = param_3[3];
      local_34 = param_3[5];
      local_24 = param_3[0xb];
      local_14 = param_3[0xd];
      uVar27 = CONCAT31(CONCAT21(CONCAT11(puVar30[-2],puVar30[-1]),*puVar30),puVar30[1]) << 8;
      local_30 = param_3[8];
      uVar28 = (uVar27 | (byte)puVar30[2]) << 8;
      uVar29 = (uVar28 | (byte)puVar30[3]) << 8;
      local_b8[1] = (((uint)(byte)puVar30[-2] << 8 | uVar27 >> 0x18) << 8 | uVar28 >> 0x18) << 8 |
                    uVar29 >> 0x18;
      local_b8[0] = (uVar29 | (byte)puVar30[4]) << 8 | (uint)(byte)puVar30[5];
      uVar8 = param_3[0xe];
      uVar9 = param_3[0xf];
      uVar27 = (local_2c >> 9 | local_30 << 0x17) ^ (local_30 >> 0x12 | local_2c << 0xe) ^
               (local_30 >> 0xe | local_2c << 0x12);
      uVar23 = ~local_30 & local_18 ^ local_28 & local_30;
      uVar28 = uVar27 + uVar23;
      uVar29 = uVar28 + uVar8;
      local_20 = param_3[6];
      uVar10 = uVar29 + local_b8[0];
      uVar11 = uVar10 + 0xd728ae22;
      iVar19 = ((local_2c << 0x17 | local_30 >> 9) ^ (local_30 << 0xe | local_2c >> 0x12) ^
               (local_30 << 0x12 | local_2c >> 0xe)) + (~local_2c & local_14 ^ local_24 & local_2c)
               + (uint)CARRY4(uVar27,uVar23) + uVar9 + (uint)CARRY4(uVar28,uVar8) + local_b8[1] +
               (uint)CARRY4(uVar29,local_b8[0]) + 0x428a2f98 + (uint)(0x28d751dd < uVar10);
      uVar31 = local_20 + uVar11;
      uVar38 = param_3[7] + iVar19 + (uint)CARRY4(local_20,uVar11);
      local_1c = param_3[7];
      uVar27 = (local_10 >> 0x1c | local_c << 4) ^ (local_c >> 2 | local_10 << 0x1e) ^
               (local_c >> 7 | local_10 << 0x19);
      uVar29 = (local_8 ^ local_10) & local_38 ^ local_8 & local_10;
      uVar28 = uVar27 + uVar29;
      uVar20 = uVar28 + uVar11;
      uVar12 = ((local_10 << 4 | local_c >> 0x1c) ^ (local_c << 0x1e | local_10 >> 2) ^
               (local_c << 0x19 | local_10 >> 7)) +
               ((local_4 ^ local_c) & local_34 ^ local_4 & local_c) + (uint)CARRY4(uVar27,uVar29) +
               iVar19 + (uint)CARRY4(uVar28,uVar11);
      uVar27 = CONCAT31(CONCAT21(CONCAT11(puVar30[6],puVar30[7]),puVar30[8]),puVar30[9]) << 8;
      uVar28 = (uVar27 | (byte)puVar30[10]) << 8;
      uVar29 = (uVar28 | (byte)puVar30[0xb]) << 8;
      local_b8[3] = (((uint)(byte)puVar30[6] << 8 | uVar27 >> 0x18) << 8 | uVar28 >> 0x18) << 8 |
                    uVar29 >> 0x18;
      local_b8[2] = (uVar29 | (byte)puVar30[0xc]) << 8 | (uint)(byte)puVar30[0xd];
      uVar27 = (uVar38 >> 9 | uVar31 * 0x800000) ^ (uVar31 >> 0x12 | uVar38 * 0x4000) ^
               (uVar31 >> 0xe | uVar38 * 0x40000);
      uVar23 = ~uVar31 & local_28 ^ local_30 & uVar31;
      uVar28 = uVar27 + uVar23;
      uVar29 = uVar28 + local_b8[2];
      uVar10 = uVar29 + local_18;
      uVar11 = uVar10 + 0x23ef65cd;
      iVar19 = ((uVar38 * 0x800000 | uVar31 >> 9) ^ (uVar31 * 0x4000 | uVar38 >> 0x12) ^
               (uVar31 * 0x40000 | uVar38 >> 0xe)) + (~uVar38 & local_24 ^ local_2c & uVar38) +
               (uint)CARRY4(uVar27,uVar23) + local_b8[3] + (uint)CARRY4(uVar28,local_b8[2]) +
               local_14 + (uint)CARRY4(uVar29,local_18) + 0x71374491 + (uint)(0xdc109a32 < uVar10);
      uVar27 = local_38 + uVar11;
      uVar28 = local_34 + iVar19 + (uint)CARRY4(local_38,uVar11);
      uVar10 = (uVar20 >> 0x1c | uVar12 * 0x10) ^ (uVar12 >> 2 | uVar20 * 0x40000000) ^
               (uVar12 >> 7 | uVar20 * 0x2000000);
      uVar29 = (local_8 ^ local_10) & uVar20 ^ local_8 & local_10;
      uVar23 = uVar10 + uVar29;
      uVar32 = uVar23 + uVar11;
      uVar13 = ((uVar20 * 0x10 | uVar12 >> 0x1c) ^ (uVar12 * 0x40000000 | uVar20 >> 2) ^
               (uVar12 * 0x2000000 | uVar20 >> 7)) +
               ((local_4 ^ local_c) & uVar12 ^ local_4 & local_c) + (uint)CARRY4(uVar10,uVar29) +
               iVar19 + (uint)CARRY4(uVar23,uVar11);
      uVar29 = CONCAT31(CONCAT21(CONCAT11(puVar30[0xe],puVar30[0xf]),puVar30[0x10]),puVar30[0x11])
               << 8;
      uVar10 = (uVar29 | (byte)puVar30[0x12]) << 8;
      uVar11 = (uVar10 | (byte)puVar30[0x13]) << 8;
      local_a4 = (((uint)(byte)puVar30[0xe] << 8 | uVar29 >> 0x18) << 8 | uVar10 >> 0x18) << 8 |
                 uVar11 >> 0x18;
      local_a8 = (uVar11 | (byte)puVar30[0x14]) << 8 | (uint)(byte)puVar30[0x15];
      uVar29 = (uVar28 >> 9 | uVar27 * 0x800000) ^ (uVar27 >> 0x12 | uVar28 * 0x4000) ^
               (uVar27 >> 0xe | uVar28 * 0x40000);
      uVar24 = ~uVar27 & local_30 ^ uVar31 & uVar27;
      uVar10 = uVar29 + uVar24;
      uVar11 = uVar10 + local_a8;
      uVar23 = uVar11 + local_28;
      uVar14 = uVar23 + 0xec4d3b2f;
      iVar19 = ((uVar28 * 0x800000 | uVar27 >> 9) ^ (uVar27 * 0x4000 | uVar28 >> 0x12) ^
               (uVar27 * 0x40000 | uVar28 >> 0xe)) + (~uVar28 & local_2c ^ uVar38 & uVar28) +
               (uint)CARRY4(uVar29,uVar24) + local_a4 + (uint)CARRY4(uVar10,local_a8) + local_24 +
               (uint)CARRY4(uVar11,local_28) + -0x4a3f0431 + (uint)(0x13b2c4d0 < uVar23);
      uVar29 = local_8 + uVar14;
      uVar10 = local_4 + iVar19 + (uint)CARRY4(local_8,uVar14);
      uVar11 = (uVar32 >> 0x1c | uVar13 * 0x10) ^ (uVar13 >> 2 | uVar32 * 0x40000000) ^
               (uVar13 >> 7 | uVar32 * 0x2000000);
      uVar24 = (uVar32 ^ local_10) & uVar20 ^ uVar32 & local_10;
      uVar23 = uVar11 + uVar24;
      uVar21 = uVar23 + uVar14;
      uVar24 = ((uVar32 * 0x10 | uVar13 >> 0x1c) ^ (uVar13 * 0x40000000 | uVar32 >> 2) ^
               (uVar13 * 0x2000000 | uVar32 >> 7)) +
               ((uVar13 ^ local_c) & uVar12 ^ uVar13 & local_c) + (uint)CARRY4(uVar11,uVar24) +
               iVar19 + (uint)CARRY4(uVar23,uVar14);
      uVar11 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x16],puVar30[0x17]),puVar30[0x18]),puVar30[0x19])
               << 8;
      uVar23 = (uVar11 | (byte)puVar30[0x1a]) << 8;
      uVar14 = (uVar23 | (byte)puVar30[0x1b]) << 8;
      local_9c = (((uint)(byte)puVar30[0x16] << 8 | uVar11 >> 0x18) << 8 | uVar23 >> 0x18) << 8 |
                 uVar14 >> 0x18;
      local_a0 = (uVar14 | (byte)puVar30[0x1c]) << 8 | (uint)(byte)puVar30[0x1d];
      uVar11 = (uVar10 >> 9 | uVar29 * 0x800000) ^ (uVar29 >> 0x12 | uVar10 * 0x4000) ^
               (uVar29 >> 0xe | uVar10 * 0x40000);
      uVar33 = ~uVar29 & uVar31 ^ uVar27 & uVar29;
      uVar23 = uVar11 + uVar33;
      uVar14 = uVar23 + local_a0;
      uVar15 = uVar14 + local_30;
      uVar16 = uVar15 + 0x8189dbbc;
      iVar19 = ((uVar10 * 0x800000 | uVar29 >> 9) ^ (uVar29 * 0x4000 | uVar10 >> 0x12) ^
               (uVar29 * 0x40000 | uVar10 >> 0xe)) + (~uVar10 & uVar38 ^ uVar28 & uVar10) +
               (uint)CARRY4(uVar11,uVar33) + local_9c + (uint)CARRY4(uVar23,local_a0) + local_2c +
               (uint)CARRY4(uVar14,local_30) + -0x164a245b + (uint)(0x7e762443 < uVar15);
      uVar11 = local_10 + uVar16;
      uVar23 = local_c + iVar19 + (uint)CARRY4(local_10,uVar16);
      uVar14 = (uVar21 >> 0x1c | uVar24 * 0x10) ^ (uVar24 >> 2 | uVar21 * 0x40000000) ^
               (uVar24 >> 7 | uVar21 * 0x2000000);
      uVar33 = (uVar32 ^ uVar21) & uVar20 ^ uVar32 & uVar21;
      uVar15 = uVar14 + uVar33;
      uVar22 = uVar15 + uVar16;
      uVar15 = ((uVar21 * 0x10 | uVar24 >> 0x1c) ^ (uVar24 * 0x40000000 | uVar21 >> 2) ^
               (uVar24 * 0x2000000 | uVar21 >> 7)) + ((uVar13 ^ uVar24) & uVar12 ^ uVar13 & uVar24)
               + (uint)CARRY4(uVar14,uVar33) + iVar19 + (uint)CARRY4(uVar15,uVar16);
      uVar14 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x1e],puVar30[0x1f]),puVar30[0x20]),puVar30[0x21])
               << 8;
      uVar16 = (uVar14 | (byte)puVar30[0x22]) << 8;
      uVar33 = (uVar16 | (byte)puVar30[0x23]) << 8;
      local_94 = (((uint)(byte)puVar30[0x1e] << 8 | uVar14 >> 0x18) << 8 | uVar16 >> 0x18) << 8 |
                 uVar33 >> 0x18;
      local_98 = (uVar33 | (byte)puVar30[0x24]) << 8 | (uint)(byte)puVar30[0x25];
      uVar14 = (uVar23 >> 9 | uVar11 * 0x800000) ^ (uVar11 >> 0x12 | uVar23 * 0x4000) ^
               (uVar11 >> 0xe | uVar23 * 0x40000);
      uVar34 = ~uVar11 & uVar27 ^ uVar29 & uVar11;
      uVar16 = uVar14 + uVar34;
      uVar33 = uVar16 + local_98;
      uVar17 = uVar33 + uVar31;
      uVar18 = uVar17 + 0xf348b538;
      iVar19 = ((uVar23 * 0x800000 | uVar11 >> 9) ^ (uVar11 * 0x4000 | uVar23 >> 0x12) ^
               (uVar11 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & uVar28 ^ uVar10 & uVar23) +
               (uint)CARRY4(uVar14,uVar34) + local_94 + (uint)CARRY4(uVar16,local_98) + uVar38 +
               (uint)CARRY4(uVar33,uVar31) + 0x3956c25b + (uint)(0xcb74ac7 < uVar17);
      uVar14 = uVar20 + uVar18;
      uVar12 = uVar12 + iVar19 + (uint)CARRY4(uVar20,uVar18);
      uVar16 = (uVar22 >> 0x1c | uVar15 * 0x10) ^ (uVar15 >> 2 | uVar22 * 0x40000000) ^
               (uVar15 >> 7 | uVar22 * 0x2000000);
      uVar17 = (uVar21 ^ uVar22) & uVar32 ^ uVar21 & uVar22;
      uVar33 = uVar16 + uVar17;
      uVar34 = uVar33 + uVar18;
      uVar16 = ((uVar22 * 0x10 | uVar15 >> 0x1c) ^ (uVar15 * 0x40000000 | uVar22 >> 2) ^
               (uVar15 * 0x2000000 | uVar22 >> 7)) + ((uVar24 ^ uVar15) & uVar13 ^ uVar24 & uVar15)
               + (uint)CARRY4(uVar16,uVar17) + iVar19 + (uint)CARRY4(uVar33,uVar18);
      uVar33 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x26],puVar30[0x27]),puVar30[0x28]),puVar30[0x29])
               << 8;
      uVar17 = (uVar33 | (byte)puVar30[0x2a]) << 8;
      uVar18 = (uVar17 | (byte)puVar30[0x2b]) << 8;
      local_8c = (((uint)(byte)puVar30[0x26] << 8 | uVar33 >> 0x18) << 8 | uVar17 >> 0x18) << 8 |
                 uVar18 >> 0x18;
      local_90 = (uVar18 | (byte)puVar30[0x2c]) << 8 | (uint)(byte)puVar30[0x2d];
      uVar33 = (uVar12 >> 9 | uVar14 * 0x800000) ^ (uVar14 >> 0x12 | uVar12 * 0x4000) ^
               (uVar14 >> 0xe | uVar12 * 0x40000);
      uVar38 = ~uVar14 & uVar29 ^ uVar14 & uVar11;
      uVar17 = uVar33 + uVar38;
      uVar18 = uVar17 + local_90;
      uVar20 = uVar18 + uVar27;
      uVar31 = uVar20 + 0xb605d019;
      iVar19 = ((uVar12 * 0x800000 | uVar14 >> 9) ^ (uVar14 * 0x4000 | uVar12 >> 0x12) ^
               (uVar14 * 0x40000 | uVar12 >> 0xe)) + (~uVar12 & uVar10 ^ uVar12 & uVar23) +
               (uint)CARRY4(uVar33,uVar38) + local_8c + (uint)CARRY4(uVar17,local_90) + uVar28 +
               (uint)CARRY4(uVar18,uVar27) + 0x59f111f1 + (uint)(0x49fa2fe6 < uVar20);
      uVar27 = uVar32 + uVar31;
      uVar28 = uVar13 + iVar19 + (uint)CARRY4(uVar32,uVar31);
      uVar13 = (uVar34 >> 0x1c | uVar16 * 0x10) ^ (uVar16 >> 2 | uVar34 * 0x40000000) ^
               (uVar16 >> 7 | uVar34 * 0x2000000);
      uVar17 = (uVar22 ^ uVar34) & uVar21 ^ uVar22 & uVar34;
      uVar33 = uVar13 + uVar17;
      uVar32 = uVar33 + uVar31;
      uVar13 = ((uVar34 * 0x10 | uVar16 >> 0x1c) ^ (uVar16 * 0x40000000 | uVar34 >> 2) ^
               (uVar16 * 0x2000000 | uVar34 >> 7)) + ((uVar15 ^ uVar16) & uVar24 ^ uVar15 & uVar16)
               + (uint)CARRY4(uVar13,uVar17) + iVar19 + (uint)CARRY4(uVar33,uVar31);
      uVar33 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x2e],puVar30[0x2f]),puVar30[0x30]),puVar30[0x31])
               << 8;
      uVar17 = (uVar33 | (byte)puVar30[0x32]) << 8;
      uVar18 = (uVar17 | (byte)puVar30[0x33]) << 8;
      local_84 = (((uint)(byte)puVar30[0x2e] << 8 | uVar33 >> 0x18) << 8 | uVar17 >> 0x18) << 8 |
                 uVar18 >> 0x18;
      local_88 = (uVar18 | (byte)puVar30[0x34]) << 8 | (uint)(byte)puVar30[0x35];
      uVar33 = (uVar28 >> 9 | uVar27 * 0x800000) ^ (uVar27 >> 0x12 | uVar28 * 0x4000) ^
               (uVar27 >> 0xe | uVar28 * 0x40000);
      uVar38 = ~uVar27 & uVar11 ^ uVar14 & uVar27;
      uVar17 = uVar33 + uVar38;
      uVar18 = uVar17 + local_88;
      uVar20 = uVar18 + uVar29;
      uVar31 = uVar20 + 0xaf194f9b;
      iVar19 = ((uVar28 * 0x800000 | uVar27 >> 9) ^ (uVar27 * 0x4000 | uVar28 >> 0x12) ^
               (uVar27 * 0x40000 | uVar28 >> 0xe)) + (~uVar28 & uVar23 ^ uVar12 & uVar28) +
               (uint)CARRY4(uVar33,uVar38) + local_84 + (uint)CARRY4(uVar17,local_88) + uVar10 +
               (uint)CARRY4(uVar18,uVar29) + -0x6dc07d5c + (uint)(0x50e6b064 < uVar20);
      uVar29 = uVar21 + uVar31;
      uVar10 = uVar24 + iVar19 + (uint)CARRY4(uVar21,uVar31);
      uVar24 = (uVar32 >> 0x1c | uVar13 * 0x10) ^ (uVar13 >> 2 | uVar32 * 0x40000000) ^
               (uVar13 >> 7 | uVar32 * 0x2000000);
      uVar17 = (uVar34 ^ uVar32) & uVar22 ^ uVar34 & uVar32;
      uVar33 = uVar24 + uVar17;
      uVar21 = uVar33 + uVar31;
      uVar24 = ((uVar32 * 0x10 | uVar13 >> 0x1c) ^ (uVar13 * 0x40000000 | uVar32 >> 2) ^
               (uVar13 * 0x2000000 | uVar32 >> 7)) + ((uVar16 ^ uVar13) & uVar15 ^ uVar16 & uVar13)
               + (uint)CARRY4(uVar24,uVar17) + iVar19 + (uint)CARRY4(uVar33,uVar31);
      uVar33 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x36],puVar30[0x37]),puVar30[0x38]),puVar30[0x39])
               << 8;
      uVar17 = (uVar33 | (byte)puVar30[0x3a]) << 8;
      uVar18 = (uVar17 | (byte)puVar30[0x3b]) << 8;
      local_7c = (((uint)(byte)puVar30[0x36] << 8 | uVar33 >> 0x18) << 8 | uVar17 >> 0x18) << 8 |
                 uVar18 >> 0x18;
      local_80 = (uVar18 | (byte)puVar30[0x3c]) << 8 | (uint)(byte)puVar30[0x3d];
      uVar33 = (uVar10 >> 9 | uVar29 * 0x800000) ^ (uVar29 >> 0x12 | uVar10 * 0x4000) ^
               (uVar29 >> 0xe | uVar10 * 0x40000);
      uVar38 = ~uVar29 & uVar14 ^ uVar27 & uVar29;
      uVar17 = uVar33 + uVar38;
      uVar18 = uVar17 + local_80;
      uVar20 = uVar18 + uVar11;
      uVar31 = uVar20 + 0xda6d8118;
      iVar19 = ((uVar10 * 0x800000 | uVar29 >> 9) ^ (uVar29 * 0x4000 | uVar10 >> 0x12) ^
               (uVar29 * 0x40000 | uVar10 >> 0xe)) + (~uVar10 & uVar12 ^ uVar28 & uVar10) +
               (uint)CARRY4(uVar33,uVar38) + local_7c + (uint)CARRY4(uVar17,local_80) + uVar23 +
               (uint)CARRY4(uVar18,uVar11) + -0x54e3a12b + (uint)(0x25927ee7 < uVar20);
      uVar11 = uVar22 + uVar31;
      uVar23 = uVar15 + iVar19 + (uint)CARRY4(uVar22,uVar31);
      uVar15 = (uVar21 >> 0x1c | uVar24 * 0x10) ^ (uVar24 >> 2 | uVar21 * 0x40000000) ^
               (uVar24 >> 7 | uVar21 * 0x2000000);
      uVar17 = (uVar32 ^ uVar21) & uVar34 ^ uVar32 & uVar21;
      uVar33 = uVar15 + uVar17;
      uVar22 = uVar33 + uVar31;
      uVar15 = ((uVar21 * 0x10 | uVar24 >> 0x1c) ^ (uVar24 * 0x40000000 | uVar21 >> 2) ^
               (uVar24 * 0x2000000 | uVar21 >> 7)) + ((uVar13 ^ uVar24) & uVar16 ^ uVar13 & uVar24)
               + (uint)CARRY4(uVar15,uVar17) + iVar19 + (uint)CARRY4(uVar33,uVar31);
      uVar33 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x3e],puVar30[0x3f]),puVar30[0x40]),puVar30[0x41])
               << 8;
      uVar17 = (uVar33 | (byte)puVar30[0x42]) << 8;
      uVar18 = (uVar17 | (byte)puVar30[0x43]) << 8;
      local_74 = (((uint)(byte)puVar30[0x3e] << 8 | uVar33 >> 0x18) << 8 | uVar17 >> 0x18) << 8 |
                 uVar18 >> 0x18;
      local_78 = (uVar18 | (byte)puVar30[0x44]) << 8 | (uint)(byte)puVar30[0x45];
      uVar33 = (uVar23 >> 9 | uVar11 * 0x800000) ^ (uVar11 >> 0x12 | uVar23 * 0x4000) ^
               (uVar11 >> 0xe | uVar23 * 0x40000);
      uVar38 = ~uVar11 & uVar27 ^ uVar29 & uVar11;
      uVar17 = uVar33 + uVar38;
      uVar18 = uVar17 + local_78;
      uVar20 = uVar18 + uVar14;
      uVar31 = uVar20 + 0xa3030242;
      iVar19 = ((uVar23 * 0x800000 | uVar11 >> 9) ^ (uVar11 * 0x4000 | uVar23 >> 0x12) ^
               (uVar11 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & uVar28 ^ uVar10 & uVar23) +
               (uint)CARRY4(uVar33,uVar38) + local_74 + (uint)CARRY4(uVar17,local_78) + uVar12 +
               (uint)CARRY4(uVar18,uVar14) + -0x27f85568 + (uint)(0x5cfcfdbd < uVar20);
      uVar38 = uVar34 + uVar31;
      uVar14 = uVar16 + iVar19 + (uint)CARRY4(uVar34,uVar31);
      uVar12 = (uVar22 >> 0x1c | uVar15 * 0x10) ^ (uVar15 >> 2 | uVar22 * 0x40000000) ^
               (uVar15 >> 7 | uVar22 * 0x2000000);
      uVar33 = (uVar21 ^ uVar22) & uVar32 ^ uVar21 & uVar22;
      uVar16 = uVar12 + uVar33;
      uVar34 = uVar16 + uVar31;
      uVar12 = ((uVar22 * 0x10 | uVar15 >> 0x1c) ^ (uVar15 * 0x40000000 | uVar22 >> 2) ^
               (uVar15 * 0x2000000 | uVar22 >> 7)) + ((uVar24 ^ uVar15) & uVar13 ^ uVar24 & uVar15)
               + (uint)CARRY4(uVar12,uVar33) + iVar19 + (uint)CARRY4(uVar16,uVar31);
      uVar16 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x46],puVar30[0x47]),puVar30[0x48]),puVar30[0x49])
               << 8;
      uVar33 = (uVar16 | (byte)puVar30[0x4a]) << 8;
      uVar17 = (uVar33 | (byte)puVar30[0x4b]) << 8;
      local_6c = (((uint)(byte)puVar30[0x46] << 8 | uVar16 >> 0x18) << 8 | uVar33 >> 0x18) << 8 |
                 uVar17 >> 0x18;
      local_70 = (uVar17 | (byte)puVar30[0x4c]) << 8 | (uint)(byte)puVar30[0x4d];
      uVar16 = (uVar14 >> 9 | uVar38 * 0x800000) ^ (uVar38 >> 0x12 | uVar14 * 0x4000) ^
               (uVar38 >> 0xe | uVar14 * 0x40000);
      uVar31 = ~uVar38 & uVar29 ^ uVar11 & uVar38;
      uVar33 = uVar16 + uVar31;
      uVar17 = uVar33 + local_70;
      uVar18 = uVar17 + uVar27;
      uVar20 = uVar18 + 0x45706fbe;
      iVar19 = ((uVar14 * 0x800000 | uVar38 >> 9) ^ (uVar38 * 0x4000 | uVar14 >> 0x12) ^
               (uVar38 * 0x40000 | uVar14 >> 0xe)) + (~uVar14 & uVar10 ^ uVar23 & uVar14) +
               (uint)CARRY4(uVar16,uVar31) + local_6c + (uint)CARRY4(uVar33,local_70) + uVar28 +
               (uint)CARRY4(uVar17,uVar27) + 0x12835b01 + (uint)(0xba8f9041 < uVar18);
      uVar39 = uVar32 + uVar20;
      uVar27 = uVar13 + iVar19 + (uint)CARRY4(uVar32,uVar20);
      uVar28 = (uVar34 >> 0x1c | uVar12 * 0x10) ^ (uVar12 >> 2 | uVar34 * 0x40000000) ^
               (uVar12 >> 7 | uVar34 * 0x2000000);
      uVar16 = (uVar21 ^ uVar22) & uVar34 ^ uVar21 & uVar22;
      uVar13 = uVar28 + uVar16;
      uVar31 = uVar13 + uVar20;
      uVar13 = ((uVar34 * 0x10 | uVar12 >> 0x1c) ^ (uVar12 * 0x40000000 | uVar34 >> 2) ^
               (uVar12 * 0x2000000 | uVar34 >> 7)) + ((uVar24 ^ uVar15) & uVar12 ^ uVar24 & uVar15)
               + (uint)CARRY4(uVar28,uVar16) + iVar19 + (uint)CARRY4(uVar13,uVar20);
      uVar28 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x4e],puVar30[0x4f]),puVar30[0x50]),puVar30[0x51])
               << 8;
      uVar16 = (uVar28 | (byte)puVar30[0x52]) << 8;
      uVar33 = (uVar16 | (byte)puVar30[0x53]) << 8;
      local_64 = (((uint)(byte)puVar30[0x4e] << 8 | uVar28 >> 0x18) << 8 | uVar16 >> 0x18) << 8 |
                 uVar33 >> 0x18;
      local_68 = (uVar33 | (byte)puVar30[0x54]) << 8 | (uint)(byte)puVar30[0x55];
      uVar28 = (uVar27 >> 9 | uVar39 * 0x800000) ^ (uVar39 >> 0x12 | uVar27 * 0x4000) ^
               (uVar39 >> 0xe | uVar27 * 0x40000);
      uVar20 = ~uVar39 & uVar11 ^ uVar38 & uVar39;
      uVar16 = uVar28 + uVar20;
      uVar33 = uVar16 + local_68;
      uVar17 = uVar33 + uVar29;
      uVar18 = uVar17 + 0x4ee4b28c;
      iVar19 = ((uVar27 * 0x800000 | uVar39 >> 9) ^ (uVar39 * 0x4000 | uVar27 >> 0x12) ^
               (uVar39 * 0x40000 | uVar27 >> 0xe)) + (~uVar27 & uVar23 ^ uVar14 & uVar27) +
               (uint)CARRY4(uVar28,uVar20) + local_64 + (uint)CARRY4(uVar16,local_68) + uVar10 +
               (uint)CARRY4(uVar33,uVar29) + 0x243185be + (uint)(0xb11b4d73 < uVar17);
      uVar28 = uVar21 + uVar18;
      uVar29 = uVar24 + iVar19 + (uint)CARRY4(uVar21,uVar18);
      uVar10 = (uVar31 >> 0x1c | uVar13 * 0x10) ^ (uVar13 >> 2 | uVar31 * 0x40000000) ^
               (uVar13 >> 7 | uVar31 * 0x2000000);
      uVar16 = (uVar31 ^ uVar22) & uVar34 ^ uVar31 & uVar22;
      uVar24 = uVar10 + uVar16;
      uVar20 = uVar24 + uVar18;
      uVar24 = ((uVar31 * 0x10 | uVar13 >> 0x1c) ^ (uVar13 * 0x40000000 | uVar31 >> 2) ^
               (uVar13 * 0x2000000 | uVar31 >> 7)) + ((uVar13 ^ uVar15) & uVar12 ^ uVar13 & uVar15)
               + (uint)CARRY4(uVar10,uVar16) + iVar19 + (uint)CARRY4(uVar24,uVar18);
      uVar10 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x56],puVar30[0x57]),puVar30[0x58]),puVar30[0x59])
               << 8;
      uVar16 = (uVar10 | (byte)puVar30[0x5a]) << 8;
      uVar33 = (uVar16 | (byte)puVar30[0x5b]) << 8;
      local_5c = (((uint)(byte)puVar30[0x56] << 8 | uVar10 >> 0x18) << 8 | uVar16 >> 0x18) << 8 |
                 uVar33 >> 0x18;
      local_60 = (uVar33 | (byte)puVar30[0x5c]) << 8 | (uint)(byte)puVar30[0x5d];
      uVar10 = (uVar29 >> 9 | uVar28 * 0x800000) ^ (uVar28 >> 0x12 | uVar29 * 0x4000) ^
               (uVar28 >> 0xe | uVar29 * 0x40000);
      uVar21 = ~uVar28 & uVar38 ^ uVar39 & uVar28;
      uVar16 = uVar10 + uVar21;
      uVar33 = uVar16 + local_60;
      uVar17 = uVar33 + uVar11;
      uVar18 = uVar17 + 0xd5ffb4e2;
      iVar19 = ((uVar29 * 0x800000 | uVar28 >> 9) ^ (uVar28 * 0x4000 | uVar29 >> 0x12) ^
               (uVar28 * 0x40000 | uVar29 >> 0xe)) + (~uVar29 & uVar14 ^ uVar27 & uVar29) +
               (uint)CARRY4(uVar10,uVar21) + local_5c + (uint)CARRY4(uVar16,local_60) + uVar23 +
               (uint)CARRY4(uVar33,uVar11) + 0x550c7dc3 + (uint)(0x2a004b1d < uVar17);
      uVar10 = uVar22 + uVar18;
      uVar11 = uVar15 + iVar19 + (uint)CARRY4(uVar22,uVar18);
      uVar23 = (uVar20 >> 0x1c | uVar24 * 0x10) ^ (uVar24 >> 2 | uVar20 * 0x40000000) ^
               (uVar24 >> 7 | uVar20 * 0x2000000);
      uVar16 = (uVar31 ^ uVar20) & uVar34 ^ uVar31 & uVar20;
      uVar15 = uVar23 + uVar16;
      uVar21 = uVar15 + uVar18;
      uVar23 = ((uVar20 * 0x10 | uVar24 >> 0x1c) ^ (uVar24 * 0x40000000 | uVar20 >> 2) ^
               (uVar24 * 0x2000000 | uVar20 >> 7)) + ((uVar13 ^ uVar24) & uVar12 ^ uVar13 & uVar24)
               + (uint)CARRY4(uVar23,uVar16) + iVar19 + (uint)CARRY4(uVar15,uVar18);
      uVar15 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x5e],puVar30[0x5f]),puVar30[0x60]),puVar30[0x61])
               << 8;
      uVar16 = (uVar15 | (byte)puVar30[0x62]) << 8;
      uVar33 = (uVar16 | (byte)puVar30[99]) << 8;
      local_54 = (((uint)(byte)puVar30[0x5e] << 8 | uVar15 >> 0x18) << 8 | uVar16 >> 0x18) << 8 |
                 uVar33 >> 0x18;
      local_58 = (uVar33 | (byte)puVar30[100]) << 8 | (uint)(byte)puVar30[0x65];
      uVar15 = (uVar11 >> 9 | uVar10 * 0x800000) ^ (uVar10 >> 0x12 | uVar11 * 0x4000) ^
               (uVar10 >> 0xe | uVar11 * 0x40000);
      uVar22 = ~uVar10 & uVar39 ^ uVar28 & uVar10;
      uVar16 = uVar15 + uVar22;
      uVar33 = uVar16 + local_58;
      uVar17 = uVar33 + uVar38;
      uVar18 = uVar17 + 0xf27b896f;
      iVar19 = ((uVar11 * 0x800000 | uVar10 >> 9) ^ (uVar10 * 0x4000 | uVar11 >> 0x12) ^
               (uVar10 * 0x40000 | uVar11 >> 0xe)) + (~uVar11 & uVar27 ^ uVar29 & uVar11) +
               (uint)CARRY4(uVar15,uVar22) + local_54 + (uint)CARRY4(uVar16,local_58) + uVar14 +
               (uint)CARRY4(uVar33,uVar38) + 0x72be5d74 + (uint)(0xd847690 < uVar17);
      local_13c = uVar34 + uVar18;
      local_138 = uVar12 + iVar19 + (uint)CARRY4(uVar34,uVar18);
      uVar14 = (uVar21 >> 0x1c | uVar23 * 0x10) ^ (uVar23 >> 2 | uVar21 * 0x40000000) ^
               (uVar23 >> 7 | uVar21 * 0x2000000);
      uVar15 = (uVar20 ^ uVar21) & uVar31 ^ uVar20 & uVar21;
      uVar12 = uVar14 + uVar15;
      local_12c = uVar12 + uVar18;
      local_128 = ((uVar21 * 0x10 | uVar23 >> 0x1c) ^ (uVar23 * 0x40000000 | uVar21 >> 2) ^
                  (uVar23 * 0x2000000 | uVar21 >> 7)) +
                  ((uVar24 ^ uVar23) & uVar13 ^ uVar24 & uVar23) + (uint)CARRY4(uVar14,uVar15) +
                  iVar19 + (uint)CARRY4(uVar12,uVar18);
      uVar14 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x66],puVar30[0x67]),puVar30[0x68]),puVar30[0x69])
               << 8;
      uVar12 = (uVar14 | (byte)puVar30[0x6a]) << 8;
      uVar15 = (uVar12 | (byte)puVar30[0x6b]) << 8;
      local_4c = (((uint)(byte)puVar30[0x66] << 8 | uVar14 >> 0x18) << 8 | uVar12 >> 0x18) << 8 |
                 uVar15 >> 0x18;
      local_50 = (uVar15 | (byte)puVar30[0x6c]) << 8 | (uint)(byte)puVar30[0x6d];
      uVar14 = (local_138 >> 9 | local_13c * 0x800000) ^ (local_13c >> 0x12 | local_138 * 0x4000) ^
               (local_13c >> 0xe | local_138 * 0x40000);
      uVar17 = ~local_13c & uVar28 ^ local_13c & uVar10;
      uVar12 = uVar14 + uVar17;
      uVar15 = uVar12 + local_50;
      uVar16 = uVar15 + uVar39;
      uVar33 = uVar16 + 0x3b1696b1;
      iVar19 = ((local_138 * 0x800000 | local_13c >> 9) ^ (local_13c * 0x4000 | local_138 >> 0x12) ^
               (local_13c * 0x40000 | local_138 >> 0xe)) +
               (~local_138 & uVar29 ^ local_138 & uVar11) + (uint)CARRY4(uVar14,uVar17) + local_4c +
               (uint)CARRY4(uVar12,local_50) + uVar27 + (uint)CARRY4(uVar15,uVar39) + -0x7f214e02 +
               (uint)(0xc4e9694e < uVar16);
      local_154 = uVar31 + uVar33;
      local_150 = uVar13 + iVar19 + (uint)CARRY4(uVar31,uVar33);
      uVar27 = (local_12c >> 0x1c | local_128 * 0x10) ^ (local_128 >> 2 | local_12c * 0x40000000) ^
               (local_128 >> 7 | local_12c * 0x2000000);
      uVar12 = (uVar21 ^ local_12c) & uVar20 ^ uVar21 & local_12c;
      uVar14 = uVar27 + uVar12;
      local_164 = uVar14 + uVar33;
      local_160 = ((local_12c * 0x10 | local_128 >> 0x1c) ^
                   (local_128 * 0x40000000 | local_12c >> 2) ^
                  (local_128 * 0x2000000 | local_12c >> 7)) +
                  ((uVar23 ^ local_128) & uVar24 ^ uVar23 & local_128) + (uint)CARRY4(uVar27,uVar12)
                  + iVar19 + (uint)CARRY4(uVar14,uVar33);
      uVar27 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x6e],puVar30[0x6f]),puVar30[0x70]),puVar30[0x71])
               << 8;
      uVar14 = (uVar27 | (byte)puVar30[0x72]) << 8;
      uVar12 = (uVar14 | (byte)puVar30[0x73]) << 8;
      local_44 = (((uint)(byte)puVar30[0x6e] << 8 | uVar27 >> 0x18) << 8 | uVar14 >> 0x18) << 8 |
                 uVar12 >> 0x18;
      local_48 = (uVar12 | (byte)puVar30[0x74]) << 8 | (uint)(byte)puVar30[0x75];
      uVar27 = (local_150 >> 9 | local_154 * 0x800000) ^ (local_154 >> 0x12 | local_150 * 0x4000) ^
               (local_154 >> 0xe | local_150 * 0x40000);
      uVar16 = ~local_154 & uVar10 ^ local_13c & local_154;
      uVar14 = uVar27 + uVar16;
      uVar12 = uVar14 + local_48;
      uVar13 = uVar12 + uVar28;
      uVar15 = uVar13 + 0x25c71235;
      iVar19 = ((local_150 * 0x800000 | local_154 >> 9) ^ (local_154 * 0x4000 | local_150 >> 0x12) ^
               (local_154 * 0x40000 | local_150 >> 0xe)) +
               (~local_150 & uVar11 ^ local_138 & local_150) + (uint)CARRY4(uVar27,uVar16) +
               local_44 + (uint)CARRY4(uVar14,local_48) + uVar29 + (uint)CARRY4(uVar12,uVar28) +
               -0x6423f959 + (uint)(0xda38edca < uVar13);
      local_15c = uVar20 + uVar15;
      local_158 = uVar24 + iVar19 + (uint)CARRY4(uVar20,uVar15);
      uVar27 = (local_164 >> 0x1c | local_160 * 0x10) ^ (local_160 >> 2 | local_164 * 0x40000000) ^
               (local_160 >> 7 | local_164 * 0x2000000);
      uVar29 = (local_12c ^ local_164) & uVar21 ^ local_12c & local_164;
      uVar28 = uVar27 + uVar29;
      local_134 = uVar28 + uVar15;
      local_130 = ((local_164 * 0x10 | local_160 >> 0x1c) ^
                   (local_160 * 0x40000000 | local_164 >> 2) ^
                  (local_160 * 0x2000000 | local_164 >> 7)) +
                  ((local_128 ^ local_160) & uVar23 ^ local_128 & local_160) +
                  (uint)CARRY4(uVar27,uVar29) + iVar19 + (uint)CARRY4(uVar28,uVar15);
      uVar27 = CONCAT31(CONCAT21(CONCAT11(puVar30[0x76],puVar30[0x77]),puVar30[0x78]),puVar30[0x79])
               << 8;
      uVar28 = (uVar27 | (byte)puVar30[0x7a]) << 8;
      uVar29 = (uVar28 | (byte)puVar30[0x7b]) << 8;
      local_3c = (((uint)(byte)puVar30[0x76] << 8 | uVar27 >> 0x18) << 8 | uVar28 >> 0x18) << 8 |
                 uVar29 >> 0x18;
      local_40 = (uVar29 | (byte)puVar30[0x7c]) << 8 | (uint)(byte)puVar30[0x7d];
      uVar27 = (local_158 >> 9 | local_15c * 0x800000) ^ (local_15c >> 0x12 | local_158 * 0x4000) ^
               (local_15c >> 0xe | local_158 * 0x40000);
      uVar13 = ~local_15c & local_13c ^ local_154 & local_15c;
      uVar28 = uVar27 + uVar13;
      uVar29 = uVar28 + local_40;
      uVar14 = uVar29 + uVar10;
      uVar12 = uVar14 + 0xcf692694;
      iVar19 = ((local_158 * 0x800000 | local_15c >> 9) ^ (local_15c * 0x4000 | local_158 >> 0x12) ^
               (local_15c * 0x40000 | local_158 >> 0xe)) +
               (~local_158 & local_138 ^ local_150 & local_158) + (uint)CARRY4(uVar27,uVar13) +
               local_3c + (uint)CARRY4(uVar28,local_40) + uVar11 + (uint)CARRY4(uVar29,uVar10) +
               -0x3e640e8c + (uint)(0x3096d96b < uVar14);
      local_14c = uVar21 + uVar12;
      local_148 = uVar23 + iVar19 + (uint)CARRY4(uVar21,uVar12);
      uVar27 = (local_134 >> 0x1c | local_130 * 0x10) ^ (local_130 >> 2 | local_134 * 0x40000000) ^
               (local_130 >> 7 | local_134 * 0x2000000);
      uVar29 = (local_164 ^ local_134) & local_12c ^ local_164 & local_134;
      uVar28 = uVar27 + uVar29;
      local_144 = uVar28 + uVar12;
      local_140 = ((local_134 * 0x10 | local_130 >> 0x1c) ^
                   (local_130 * 0x40000000 | local_134 >> 2) ^
                  (local_130 * 0x2000000 | local_134 >> 7)) +
                  ((local_160 ^ local_130) & local_128 ^ local_160 & local_130) +
                  (uint)CARRY4(uVar27,uVar29) + iVar19 + (uint)CARRY4(uVar28,uVar12);
      local_108 = 0x11;
      local_100 = &DAT_00c85dd8;
      do {
        uVar16 = local_108 & 0xf;
        puVar1 = local_b8 + uVar16 * 2;
        uVar28 = *puVar1;
        uVar29 = local_b8[uVar16 * 2 + 1];
        uVar32 = local_108 - 3 & 0xf;
        uVar20 = local_108 - 1 & 0xf;
        puVar2 = local_b8 + uVar20 * 2;
        puVar3 = local_b8 + uVar32 * 2;
        uVar10 = *puVar3;
        uVar11 = local_b8[uVar32 * 2 + 1];
        uVar24 = (uVar10 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x1d | uVar10 << 3) ^
                 (uVar10 >> 6 | uVar11 << 0x1a);
        uVar15 = (uVar28 >> 8 | uVar29 << 0x18) ^ (uVar28 >> 1 | uVar29 << 0x1f) ^
                 (uVar28 >> 7 | uVar29 << 0x19);
        uVar12 = uVar24 + uVar15;
        uVar27 = local_108 - 8 & 0xf;
        uVar23 = local_b8[uVar27 * 2];
        uVar13 = uVar12 + local_b8[uVar27 * 2];
        uVar14 = local_b8[uVar27 * 2 + 1];
        uVar27 = *puVar2;
        *puVar2 = *puVar2 + uVar13;
        local_b8[uVar20 * 2 + 1] =
             local_b8[uVar20 * 2 + 1] +
             ((uVar10 << 0xd | uVar11 >> 0x13) ^ (uVar11 << 3 | uVar10 >> 0x1d) ^ uVar11 >> 6) +
             ((uVar28 << 0x18 | uVar29 >> 8) ^ (uVar28 << 0x1f | uVar29 >> 1) ^ uVar29 >> 7) +
             (uint)CARRY4(uVar24,uVar15) + uVar14 + (uint)CARRY4(uVar12,uVar23) +
             (uint)CARRY4(uVar27,uVar13);
        uVar27 = (local_148 >> 9 | local_14c << 0x17) ^ (local_14c >> 0x12 | local_148 << 0xe) ^
                 (local_14c >> 0xe | local_148 << 0x12);
        uVar23 = ~local_14c & local_154 ^ local_15c & local_14c;
        uVar28 = uVar27 + uVar23;
        uVar29 = uVar28 + local_100[-2];
        uVar10 = uVar29 + *puVar2;
        uVar11 = uVar10 + local_13c;
        iVar19 = ((local_148 << 0x17 | local_14c >> 9) ^ (local_14c << 0xe | local_148 >> 0x12) ^
                 (local_14c << 0x12 | local_148 >> 0xe)) +
                 (~local_148 & local_150 ^ local_158 & local_148) + (uint)CARRY4(uVar27,uVar23) +
                 local_100[-1] + (uint)CARRY4(uVar28,local_100[-2]) + local_b8[uVar20 * 2 + 1] +
                 (uint)CARRY4(uVar29,*puVar2) + local_138 + (uint)CARRY4(uVar10,local_13c);
        uVar27 = local_12c + uVar11;
        uVar28 = local_128 + iVar19 + (uint)CARRY4(local_12c,uVar11);
        uVar10 = (local_144 >> 0x1c | local_140 << 4) ^ (local_140 >> 2 | local_144 << 0x1e) ^
                 (local_140 >> 7 | local_144 << 0x19);
        uVar29 = (local_134 ^ local_144) & local_164 ^ local_134 & local_144;
        uVar23 = uVar10 + uVar29;
        uVar40 = uVar23 + uVar11;
        uVar38 = ((local_144 << 4 | local_140 >> 0x1c) ^ (local_140 << 0x1e | local_144 >> 2) ^
                 (local_140 << 0x19 | local_144 >> 7)) +
                 ((local_130 ^ local_140) & local_160 ^ local_130 & local_140) +
                 (uint)CARRY4(uVar10,uVar29) + iVar19 + (uint)CARRY4(uVar23,uVar11);
        uVar17 = local_108 + 1 & 0xf;
        puVar4 = local_b8 + uVar17 * 2;
        uVar10 = *puVar4;
        uVar11 = local_b8[uVar17 * 2 + 1];
        uVar31 = local_108 - 2 & 0xf;
        puVar5 = local_b8 + uVar31 * 2;
        uVar23 = *puVar5;
        uVar14 = local_b8[uVar31 * 2 + 1];
        uVar33 = (uVar23 >> 0x13 | uVar14 << 0xd) ^ (uVar14 >> 0x1d | uVar23 << 3) ^
                 (uVar23 >> 6 | uVar14 << 0x1a);
        uVar18 = (uVar10 >> 8 | uVar11 << 0x18) ^ (uVar10 >> 1 | uVar11 << 0x1f) ^
                 (uVar10 >> 7 | uVar11 << 0x19);
        uVar24 = uVar33 + uVar18;
        uVar29 = local_108 - 7 & 0xf;
        uVar12 = local_b8[uVar29 * 2];
        uVar15 = uVar24 + local_b8[uVar29 * 2];
        uVar13 = local_b8[uVar29 * 2 + 1];
        uVar29 = *puVar1;
        *puVar1 = *puVar1 + uVar15;
        local_b8[uVar16 * 2 + 1] =
             local_b8[uVar16 * 2 + 1] +
             ((uVar23 << 0xd | uVar14 >> 0x13) ^ (uVar14 << 3 | uVar23 >> 0x1d) ^ uVar14 >> 6) +
             ((uVar10 << 0x18 | uVar11 >> 8) ^ (uVar10 << 0x1f | uVar11 >> 1) ^ uVar11 >> 7) +
             (uint)CARRY4(uVar33,uVar18) + uVar13 + (uint)CARRY4(uVar24,uVar12) +
             (uint)CARRY4(uVar29,uVar15);
        uVar29 = (uVar28 >> 9 | uVar27 * 0x800000) ^ (uVar27 >> 0x12 | uVar28 * 0x4000) ^
                 (uVar27 >> 0xe | uVar28 * 0x40000);
        uVar12 = ~uVar27 & local_15c ^ local_14c & uVar27;
        uVar10 = uVar29 + uVar12;
        uVar11 = uVar10 + *puVar1;
        uVar23 = uVar11 + *local_100;
        uVar14 = uVar23 + local_154;
        iVar19 = ((uVar28 * 0x800000 | uVar27 >> 9) ^ (uVar27 * 0x4000 | uVar28 >> 0x12) ^
                 (uVar27 * 0x40000 | uVar28 >> 0xe)) + (~uVar28 & local_158 ^ local_148 & uVar28) +
                 (uint)CARRY4(uVar29,uVar12) + local_b8[uVar16 * 2 + 1] +
                 (uint)CARRY4(uVar10,*puVar1) + local_100[1] + (uint)CARRY4(uVar11,*local_100) +
                 local_150 + (uint)CARRY4(uVar23,local_154);
        uVar29 = local_164 + uVar14;
        uVar10 = local_160 + iVar19 + (uint)CARRY4(local_164,uVar14);
        uVar23 = (uVar40 >> 0x1c | uVar38 * 0x10) ^ (uVar38 >> 2 | uVar40 * 0x40000000) ^
                 (uVar38 >> 7 | uVar40 * 0x2000000);
        uVar11 = (local_134 ^ local_144) & uVar40 ^ local_134 & local_144;
        uVar12 = uVar23 + uVar11;
        uVar41 = uVar12 + uVar14;
        uVar35 = ((uVar40 * 0x10 | uVar38 >> 0x1c) ^ (uVar38 * 0x40000000 | uVar40 >> 2) ^
                 (uVar38 * 0x2000000 | uVar40 >> 7)) +
                 ((local_130 ^ local_140) & uVar38 ^ local_130 & local_140) +
                 (uint)CARRY4(uVar23,uVar11) + iVar19 + (uint)CARRY4(uVar12,uVar14);
        uVar21 = local_108 + 2 & 0xf;
        puVar6 = local_b8 + uVar21 * 2;
        uVar23 = *puVar6;
        uVar14 = local_b8[uVar21 * 2 + 1];
        uVar12 = *puVar2;
        uVar13 = local_b8[uVar20 * 2 + 1];
        uVar22 = (uVar12 >> 0x13 | uVar13 << 0xd) ^ (uVar13 >> 0x1d | uVar12 << 3) ^
                 (uVar12 >> 6 | uVar13 << 0x1a);
        uVar34 = (uVar23 >> 8 | uVar14 << 0x18) ^ (uVar23 >> 1 | uVar14 << 0x1f) ^
                 (uVar23 >> 7 | uVar14 << 0x19);
        uVar33 = uVar22 + uVar34;
        uVar11 = local_108 - 6 & 0xf;
        uVar24 = local_b8[uVar11 * 2];
        uVar18 = uVar33 + local_b8[uVar11 * 2];
        uVar15 = local_b8[uVar11 * 2 + 1];
        uVar11 = *puVar4;
        *puVar4 = *puVar4 + uVar18;
        local_b8[uVar17 * 2 + 1] =
             local_b8[uVar17 * 2 + 1] +
             ((uVar12 << 0xd | uVar13 >> 0x13) ^ (uVar13 << 3 | uVar12 >> 0x1d) ^ uVar13 >> 6) +
             ((uVar23 << 0x18 | uVar14 >> 8) ^ (uVar23 << 0x1f | uVar14 >> 1) ^ uVar14 >> 7) +
             (uint)CARRY4(uVar22,uVar34) + uVar15 + (uint)CARRY4(uVar33,uVar24) +
             (uint)CARRY4(uVar11,uVar18);
        uVar11 = (uVar10 >> 9 | uVar29 * 0x800000) ^ (uVar29 >> 0x12 | uVar10 * 0x4000) ^
                 (uVar29 >> 0xe | uVar10 * 0x40000);
        uVar24 = ~uVar29 & local_14c ^ uVar27 & uVar29;
        uVar23 = uVar11 + uVar24;
        uVar14 = uVar23 + local_100[2];
        uVar12 = uVar14 + local_15c;
        uVar13 = uVar12 + *puVar4;
        iVar19 = ((uVar10 * 0x800000 | uVar29 >> 9) ^ (uVar29 * 0x4000 | uVar10 >> 0x12) ^
                 (uVar29 * 0x40000 | uVar10 >> 0xe)) + (~uVar10 & local_148 ^ uVar28 & uVar10) +
                 (uint)CARRY4(uVar11,uVar24) + local_100[3] + (uint)CARRY4(uVar23,local_100[2]) +
                 local_158 + (uint)CARRY4(uVar14,local_15c) + local_b8[uVar17 * 2 + 1] +
                 (uint)CARRY4(uVar12,*puVar4);
        uVar11 = local_134 + uVar13;
        uVar23 = local_130 + iVar19 + (uint)CARRY4(local_134,uVar13);
        uVar12 = (uVar41 >> 0x1c | uVar35 * 0x10) ^ (uVar35 >> 2 | uVar41 * 0x40000000) ^
                 (uVar35 >> 7 | uVar41 * 0x2000000);
        uVar14 = (uVar41 ^ local_144) & uVar40 ^ uVar41 & local_144;
        uVar24 = uVar12 + uVar14;
        uVar36 = uVar24 + uVar13;
        uVar25 = ((uVar41 * 0x10 | uVar35 >> 0x1c) ^ (uVar35 * 0x40000000 | uVar41 >> 2) ^
                 (uVar35 * 0x2000000 | uVar41 >> 7)) +
                 ((uVar35 ^ local_140) & uVar38 ^ uVar35 & local_140) + (uint)CARRY4(uVar12,uVar14)
                 + iVar19 + (uint)CARRY4(uVar24,uVar13);
        uVar22 = local_108 + 3 & 0xf;
        puVar7 = local_b8 + uVar22 * 2;
        uVar12 = *puVar7;
        uVar13 = local_b8[uVar22 * 2 + 1];
        uVar24 = *puVar1;
        uVar15 = local_b8[uVar16 * 2 + 1];
        uVar39 = (uVar24 >> 0x13 | uVar15 << 0xd) ^ (uVar15 >> 0x1d | uVar24 << 3) ^
                 (uVar24 >> 6 | uVar15 << 0x1a);
        uVar42 = (uVar12 >> 8 | uVar13 << 0x18) ^ (uVar12 >> 1 | uVar13 << 0x1f) ^
                 (uVar12 >> 7 | uVar13 << 0x19);
        uVar18 = uVar39 + uVar42;
        uVar14 = local_108 - 5 & 0xf;
        uVar16 = local_b8[uVar14 * 2];
        uVar34 = uVar18 + local_b8[uVar14 * 2];
        uVar33 = local_b8[uVar14 * 2 + 1];
        uVar14 = *puVar6;
        *puVar6 = *puVar6 + uVar34;
        local_b8[uVar21 * 2 + 1] =
             local_b8[uVar21 * 2 + 1] +
             ((uVar24 << 0xd | uVar15 >> 0x13) ^ (uVar15 << 3 | uVar24 >> 0x1d) ^ uVar15 >> 6) +
             ((uVar12 << 0x18 | uVar13 >> 8) ^ (uVar12 << 0x1f | uVar13 >> 1) ^ uVar13 >> 7) +
             (uint)CARRY4(uVar39,uVar42) + uVar33 + (uint)CARRY4(uVar18,uVar16) +
             (uint)CARRY4(uVar14,uVar34);
        uVar14 = (uVar23 >> 9 | uVar11 * 0x800000) ^ (uVar11 >> 0x12 | uVar23 * 0x4000) ^
                 (uVar11 >> 0xe | uVar23 * 0x40000);
        uVar16 = ~uVar11 & uVar27 ^ uVar29 & uVar11;
        uVar12 = uVar14 + uVar16;
        uVar13 = uVar12 + local_100[4];
        uVar24 = uVar13 + local_14c;
        uVar15 = uVar24 + *puVar6;
        iVar19 = ((uVar23 * 0x800000 | uVar11 >> 9) ^ (uVar11 * 0x4000 | uVar23 >> 0x12) ^
                 (uVar11 * 0x40000 | uVar23 >> 0xe)) + (~uVar23 & uVar28 ^ uVar10 & uVar23) +
                 (uint)CARRY4(uVar14,uVar16) + local_100[5] + (uint)CARRY4(uVar12,local_100[4]) +
                 local_148 + (uint)CARRY4(uVar13,local_14c) + local_b8[uVar21 * 2 + 1] +
                 (uint)CARRY4(uVar24,*puVar6);
        uVar14 = local_144 + uVar15;
        uVar12 = local_140 + iVar19 + (uint)CARRY4(local_144,uVar15);
        uVar24 = (uVar36 >> 0x1c | uVar25 * 0x10) ^ (uVar25 >> 2 | uVar36 * 0x40000000) ^
                 (uVar25 >> 7 | uVar36 * 0x2000000);
        uVar13 = (uVar41 ^ uVar36) & uVar40 ^ uVar41 & uVar36;
        uVar16 = uVar24 + uVar13;
        uVar37 = uVar16 + uVar15;
        uVar26 = ((uVar36 * 0x10 | uVar25 >> 0x1c) ^ (uVar25 * 0x40000000 | uVar36 >> 2) ^
                 (uVar25 * 0x2000000 | uVar36 >> 7)) +
                 ((uVar35 ^ uVar25) & uVar38 ^ uVar35 & uVar25) + (uint)CARRY4(uVar24,uVar13) +
                 iVar19 + (uint)CARRY4(uVar16,uVar15);
        uVar34 = local_108 + 4 & 0xf;
        puVar1 = local_b8 + uVar34 * 2;
        uVar24 = *puVar1;
        uVar15 = local_b8[uVar34 * 2 + 1];
        uVar16 = *puVar4;
        uVar33 = local_b8[uVar17 * 2 + 1];
        uVar43 = (uVar16 >> 0x13 | uVar33 << 0xd) ^ (uVar33 >> 0x1d | uVar16 << 3) ^
                 (uVar16 >> 6 | uVar33 << 0x1a);
        uVar44 = (uVar24 >> 8 | uVar15 << 0x18) ^ (uVar24 >> 1 | uVar15 << 0x1f) ^
                 (uVar24 >> 7 | uVar15 << 0x19);
        uVar39 = uVar43 + uVar44;
        uVar13 = local_108 - 4 & 0xf;
        uVar17 = local_b8[uVar13 * 2];
        uVar42 = uVar39 + local_b8[uVar13 * 2];
        uVar18 = local_b8[uVar13 * 2 + 1];
        uVar13 = *puVar7;
        *puVar7 = *puVar7 + uVar42;
        local_b8[uVar22 * 2 + 1] =
             local_b8[uVar22 * 2 + 1] +
             ((uVar16 << 0xd | uVar33 >> 0x13) ^ (uVar33 << 3 | uVar16 >> 0x1d) ^ uVar33 >> 6) +
             ((uVar24 << 0x18 | uVar15 >> 8) ^ (uVar24 << 0x1f | uVar15 >> 1) ^ uVar15 >> 7) +
             (uint)CARRY4(uVar43,uVar44) + uVar18 + (uint)CARRY4(uVar39,uVar17) +
             (uint)CARRY4(uVar13,uVar42);
        uVar13 = (uVar12 >> 9 | uVar14 * 0x800000) ^ (uVar14 >> 0x12 | uVar12 * 0x4000) ^
                 (uVar14 >> 0xe | uVar12 * 0x40000);
        uVar17 = ~uVar14 & uVar29 ^ uVar11 & uVar14;
        uVar24 = uVar13 + uVar17;
        uVar15 = uVar24 + local_100[6];
        uVar16 = uVar15 + *puVar7;
        uVar33 = uVar16 + uVar27;
        iVar19 = ((uVar12 * 0x800000 | uVar14 >> 9) ^ (uVar14 * 0x4000 | uVar12 >> 0x12) ^
                 (uVar14 * 0x40000 | uVar12 >> 0xe)) + (~uVar12 & uVar10 ^ uVar23 & uVar12) +
                 (uint)CARRY4(uVar13,uVar17) + local_100[7] + (uint)CARRY4(uVar24,local_100[6]) +
                 local_b8[uVar22 * 2 + 1] + (uint)CARRY4(uVar15,*puVar7) + uVar28 +
                 (uint)CARRY4(uVar16,uVar27);
        local_13c = uVar40 + uVar33;
        local_138 = uVar38 + iVar19 + (uint)CARRY4(uVar40,uVar33);
        uVar28 = (uVar37 >> 0x1c | uVar26 * 0x10) ^ (uVar26 >> 2 | uVar37 * 0x40000000) ^
                 (uVar26 >> 7 | uVar37 * 0x2000000);
        uVar27 = (uVar36 ^ uVar37) & uVar41 ^ uVar36 & uVar37;
        uVar13 = uVar28 + uVar27;
        local_12c = uVar13 + uVar33;
        local_128 = ((uVar37 * 0x10 | uVar26 >> 0x1c) ^ (uVar26 * 0x40000000 | uVar37 >> 2) ^
                    (uVar26 * 0x2000000 | uVar37 >> 7)) +
                    ((uVar25 ^ uVar26) & uVar35 ^ uVar25 & uVar26) + (uint)CARRY4(uVar28,uVar27) +
                    iVar19 + (uint)CARRY4(uVar13,uVar33);
        uVar17 = local_108 + 5 & 0xf;
        puVar4 = local_b8 + uVar17 * 2;
        uVar28 = *puVar4;
        uVar13 = local_b8[uVar17 * 2 + 1];
        uVar24 = *puVar6;
        uVar15 = local_b8[uVar21 * 2 + 1];
        uVar38 = (uVar24 >> 0x13 | uVar15 << 0xd) ^ (uVar15 >> 0x1d | uVar24 << 3) ^
                 (uVar24 >> 6 | uVar15 << 0x1a);
        uVar39 = (uVar28 >> 8 | uVar13 << 0x18) ^ (uVar28 >> 1 | uVar13 << 0x1f) ^
                 (uVar28 >> 7 | uVar13 << 0x19);
        uVar18 = uVar38 + uVar39;
        uVar16 = *puVar3;
        uVar21 = uVar18 + *puVar3;
        uVar33 = local_b8[uVar32 * 2 + 1];
        uVar27 = *puVar1;
        *puVar1 = *puVar1 + uVar21;
        local_b8[uVar34 * 2 + 1] =
             local_b8[uVar34 * 2 + 1] +
             ((uVar24 << 0xd | uVar15 >> 0x13) ^ (uVar15 << 3 | uVar24 >> 0x1d) ^ uVar15 >> 6) +
             ((uVar28 << 0x18 | uVar13 >> 8) ^ (uVar28 << 0x1f | uVar13 >> 1) ^ uVar13 >> 7) +
             (uint)CARRY4(uVar38,uVar39) + uVar33 + (uint)CARRY4(uVar18,uVar16) +
             (uint)CARRY4(uVar27,uVar21);
        uVar27 = (local_138 >> 9 | local_13c * 0x800000) ^ (local_13c >> 0x12 | local_138 * 0x4000)
                 ^ (local_13c >> 0xe | local_138 * 0x40000);
        uVar16 = ~local_13c & uVar11 ^ local_13c & uVar14;
        uVar28 = uVar27 + uVar16;
        uVar13 = uVar28 + local_100[8];
        uVar24 = uVar13 + uVar29;
        uVar15 = uVar24 + *puVar1;
        iVar19 = ((local_138 * 0x800000 | local_13c >> 9) ^ (local_13c * 0x4000 | local_138 >> 0x12)
                 ^ (local_13c * 0x40000 | local_138 >> 0xe)) +
                 (~local_138 & uVar23 ^ local_138 & uVar12) + (uint)CARRY4(uVar27,uVar16) +
                 local_100[9] + (uint)CARRY4(uVar28,local_100[8]) + uVar10 +
                 (uint)CARRY4(uVar13,uVar29) + local_b8[uVar34 * 2 + 1] +
                 (uint)CARRY4(uVar24,*puVar1);
        local_154 = uVar41 + uVar15;
        local_150 = uVar35 + iVar19 + (uint)CARRY4(uVar41,uVar15);
        uVar28 = (local_12c >> 0x1c | local_128 * 0x10) ^ (local_128 >> 2 | local_12c * 0x40000000)
                 ^ (local_128 >> 7 | local_12c * 0x2000000);
        uVar27 = (uVar37 ^ local_12c) & uVar36 ^ uVar37 & local_12c;
        uVar29 = uVar28 + uVar27;
        local_164 = uVar29 + uVar15;
        local_160 = ((local_12c * 0x10 | local_128 >> 0x1c) ^
                     (local_128 * 0x40000000 | local_12c >> 2) ^
                    (local_128 * 0x2000000 | local_12c >> 7)) +
                    ((uVar26 ^ local_128) & uVar25 ^ uVar26 & local_128) +
                    (uint)CARRY4(uVar28,uVar27) + iVar19 + (uint)CARRY4(uVar29,uVar15);
        uVar16 = local_108 + 6 & 0xf;
        puVar3 = local_b8 + uVar16 * 2;
        uVar28 = *puVar3;
        uVar29 = local_b8[uVar16 * 2 + 1];
        uVar10 = *puVar7;
        uVar13 = local_b8[uVar22 * 2 + 1];
        uVar21 = (uVar10 >> 0x13 | uVar13 << 0xd) ^ (uVar13 >> 0x1d | uVar10 << 3) ^
                 (uVar10 >> 6 | uVar13 << 0x1a);
        uVar22 = (uVar28 >> 8 | uVar29 << 0x18) ^ (uVar28 >> 1 | uVar29 << 0x1f) ^
                 (uVar28 >> 7 | uVar29 << 0x19);
        uVar33 = uVar21 + uVar22;
        uVar24 = *puVar5;
        uVar18 = uVar33 + *puVar5;
        uVar15 = local_b8[uVar31 * 2 + 1];
        uVar27 = *puVar4;
        *puVar4 = *puVar4 + uVar18;
        local_b8[uVar17 * 2 + 1] =
             local_b8[uVar17 * 2 + 1] +
             ((uVar10 << 0xd | uVar13 >> 0x13) ^ (uVar13 << 3 | uVar10 >> 0x1d) ^ uVar13 >> 6) +
             ((uVar28 << 0x18 | uVar29 >> 8) ^ (uVar28 << 0x1f | uVar29 >> 1) ^ uVar29 >> 7) +
             (uint)CARRY4(uVar21,uVar22) + uVar15 + (uint)CARRY4(uVar33,uVar24) +
             (uint)CARRY4(uVar27,uVar18);
        uVar27 = (local_150 >> 9 | local_154 * 0x800000) ^ (local_154 >> 0x12 | local_150 * 0x4000)
                 ^ (local_154 >> 0xe | local_150 * 0x40000);
        uVar24 = ~local_154 & uVar14 ^ local_13c & local_154;
        uVar28 = uVar27 + uVar24;
        uVar29 = uVar28 + local_100[10];
        uVar10 = uVar29 + *puVar4;
        uVar13 = uVar10 + uVar11;
        iVar19 = ((local_150 * 0x800000 | local_154 >> 9) ^ (local_154 * 0x4000 | local_150 >> 0x12)
                 ^ (local_154 * 0x40000 | local_150 >> 0xe)) +
                 (~local_150 & uVar12 ^ local_138 & local_150) + (uint)CARRY4(uVar27,uVar24) +
                 local_100[0xb] + (uint)CARRY4(uVar28,local_100[10]) + local_b8[uVar17 * 2 + 1] +
                 (uint)CARRY4(uVar29,*puVar4) + uVar23 + (uint)CARRY4(uVar10,uVar11);
        local_15c = uVar36 + uVar13;
        local_158 = uVar25 + iVar19 + (uint)CARRY4(uVar36,uVar13);
        uVar28 = (local_164 >> 0x1c | local_160 * 0x10) ^ (local_160 >> 2 | local_164 * 0x40000000)
                 ^ (local_160 >> 7 | local_164 * 0x2000000);
        uVar27 = (local_12c ^ local_164) & uVar37 ^ local_12c & local_164;
        uVar29 = uVar28 + uVar27;
        local_134 = uVar29 + uVar13;
        local_130 = ((local_164 * 0x10 | local_160 >> 0x1c) ^
                     (local_160 * 0x40000000 | local_164 >> 2) ^
                    (local_160 * 0x2000000 | local_164 >> 7)) +
                    ((local_128 ^ local_160) & uVar26 ^ local_128 & local_160) +
                    (uint)CARRY4(uVar28,uVar27) + iVar19 + (uint)CARRY4(uVar29,uVar13);
        uVar27 = local_108 + 7 & 0xf;
        uVar28 = local_b8[uVar27 * 2];
        uVar29 = local_b8[uVar27 * 2 + 1];
        uVar10 = *puVar1;
        uVar11 = local_b8[uVar34 * 2 + 1];
        uVar15 = (uVar10 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x1d | uVar10 << 3) ^
                 (uVar10 >> 6 | uVar11 << 0x1a);
        uVar24 = (uVar28 >> 8 | uVar29 << 0x18) ^ (uVar28 >> 1 | uVar29 << 0x1f) ^
                 (uVar28 >> 7 | uVar29 << 0x19);
        uVar33 = uVar15 + uVar24;
        uVar23 = *puVar2;
        uVar17 = uVar33 + *puVar2;
        uVar13 = local_b8[uVar20 * 2 + 1];
        uVar27 = *puVar3;
        *puVar3 = *puVar3 + uVar17;
        local_b8[uVar16 * 2 + 1] =
             local_b8[uVar16 * 2 + 1] +
             ((uVar10 << 0xd | uVar11 >> 0x13) ^ (uVar11 << 3 | uVar10 >> 0x1d) ^ uVar11 >> 6) +
             ((uVar28 << 0x18 | uVar29 >> 8) ^ (uVar28 << 0x1f | uVar29 >> 1) ^ uVar29 >> 7) +
             (uint)CARRY4(uVar15,uVar24) + uVar13 + (uint)CARRY4(uVar33,uVar23) +
             (uint)CARRY4(uVar27,uVar17);
        uVar27 = (local_158 >> 9 | local_15c * 0x800000) ^ (local_15c >> 0x12 | local_158 * 0x4000)
                 ^ (local_15c >> 0xe | local_158 * 0x40000);
        uVar23 = ~local_15c & local_13c ^ local_154 & local_15c;
        uVar28 = uVar27 + uVar23;
        uVar29 = uVar28 + local_100[0xc];
        uVar10 = uVar29 + *puVar3;
        uVar11 = uVar10 + uVar14;
        iVar19 = ((local_158 * 0x800000 | local_15c >> 9) ^ (local_15c * 0x4000 | local_158 >> 0x12)
                 ^ (local_15c * 0x40000 | local_158 >> 0xe)) +
                 (~local_158 & local_138 ^ local_150 & local_158) + (uint)CARRY4(uVar27,uVar23) +
                 local_100[0xd] + (uint)CARRY4(uVar28,local_100[0xc]) + local_b8[uVar16 * 2 + 1] +
                 (uint)CARRY4(uVar29,*puVar3) + uVar12 + (uint)CARRY4(uVar10,uVar14);
        local_14c = uVar37 + uVar11;
        local_148 = uVar26 + iVar19 + (uint)CARRY4(uVar37,uVar11);
        uVar28 = (local_134 >> 0x1c | local_130 * 0x10) ^ (local_130 >> 2 | local_134 * 0x40000000)
                 ^ (local_130 >> 7 | local_134 * 0x2000000);
        uVar27 = (local_164 ^ local_134) & local_12c ^ local_164 & local_134;
        uVar29 = uVar28 + uVar27;
        local_144 = uVar29 + uVar11;
        local_140 = ((local_134 * 0x10 | local_130 >> 0x1c) ^
                     (local_130 * 0x40000000 | local_134 >> 2) ^
                    (local_130 * 0x2000000 | local_134 >> 7)) +
                    ((local_160 ^ local_130) & local_128 ^ local_160 & local_130) +
                    (uint)CARRY4(uVar28,uVar27) + iVar19 + (uint)CARRY4(uVar29,uVar11);
        local_100 = local_100 + 0x10;
        iVar19 = local_108 + 7;
        local_108 = local_108 + 8;
      } while (iVar19 < 0x50);
      *param_3 = local_10 + local_144;
      param_3[1] = local_c + local_140 + (uint)CARRY4(local_10,local_144);
      param_3[2] = local_8 + local_134;
      param_3[3] = local_4 + local_130 + (uint)CARRY4(local_8,local_134);
      param_3[4] = local_38 + local_164;
      param_3[5] = local_34 + local_160 + (uint)CARRY4(local_38,local_164);
      param_3[6] = local_20 + local_12c;
      param_3[7] = local_1c + local_128 + (uint)CARRY4(local_20,local_12c);
      param_3[8] = local_30 + local_14c;
      param_3[9] = local_2c + local_148 + (uint)CARRY4(local_30,local_14c);
      param_3[10] = local_28 + local_15c;
      param_3[0xb] = local_24 + local_158 + (uint)CARRY4(local_28,local_15c);
      param_3[0xc] = local_18 + local_154;
      param_3[0xd] = local_14 + local_150 + (uint)CARRY4(local_18,local_154);
      puVar30 = puVar30 + 0x80;
      local_cc = local_cc + -1;
      param_3[0xe] = uVar8 + local_13c;
      param_3[0xf] = uVar9 + local_138 + (uint)CARRY4(uVar8,local_13c);
    } while (local_cc != 0);
  }
  return;
}

