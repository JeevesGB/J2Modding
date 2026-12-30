// FUN_009a83ec at 009a83ec

void FUN_009a83ec(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_154;
  uint local_150 [7];
  int local_134;
  uint local_130 [5];
  uint local_11c [8];
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar7 = 0x10;
  puVar2 = &local_154;
  do {
    uVar1 = *param_2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
    *puVar2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar2 = local_150;
  iVar7 = 0x20;
  do {
    puVar2 = puVar2 + 2;
    uVar1 = puVar2[-2] ^ *puVar2 ^ puVar2[6] ^ puVar2[0xb];
    uVar5 = puVar2[-1] ^ puVar2[1] ^ puVar2[7] ^ puVar2[0xc];
    puVar2[0xe] = uVar1 << 1 | (uint)((int)uVar1 < 0);
    iVar7 = iVar7 + -1;
    puVar2[0xf] = uVar5 << 1 | (uint)((int)uVar5 < 0);
  } while (iVar7 != 0);
  uVar1 = *param_1;
  uVar5 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar6 = (uVar5 >> 1 | (uint)((uVar5 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar5 >> 1 & 1) != 0) << 0x1f;
  uVar8 = param_1[4] + (uVar1 << 5 | uVar1 >> 0x1b) + 0x5a827999 + local_150[0] +
          ((uVar3 ^ uVar4) & uVar5 ^ uVar4);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = local_150[1] + 0x5a827999 + uVar4 + (uVar8 * 0x20 | uVar8 >> 0x1b) +
          ((uVar6 ^ uVar3) & uVar1 ^ uVar3);
  uVar9 = (uVar8 >> 1 | (uint)((uVar8 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar8 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 + local_150[2] +
          ((uVar5 ^ uVar6) & uVar8 ^ uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = local_150[3] + 0x5a827999 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) +
          ((uVar9 ^ uVar5) & uVar4 ^ uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 + local_150[4] +
          ((uVar8 ^ uVar9) & uVar1 ^ uVar9);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = local_150[5] + 0x5a827999 + uVar9 + (uVar1 * 0x20 | uVar1 >> 0x1b) +
          ((uVar3 ^ uVar8) & uVar4 ^ uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x5a827999 + local_150[6] +
          ((uVar6 ^ uVar3) & uVar1 ^ uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = local_134 + 0x5a827999 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) +
          ((uVar5 ^ uVar6) & uVar9 ^ uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 + local_130[0] +
          ((uVar10 ^ uVar5) & uVar4 ^ uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = local_130[1] + 0x5a827999 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) +
          ((uVar8 ^ uVar10) & uVar1 ^ uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 + local_130[2] +
          ((uVar3 ^ uVar8) & uVar4 ^ uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = local_130[3] + 0x5a827999 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) +
          ((uVar6 ^ uVar3) & uVar1 ^ uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 + local_130[4] +
          ((uVar5 ^ uVar6) & uVar9 ^ uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = local_11c[0] + 0x5a827999 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) +
          ((uVar10 ^ uVar5) & uVar4 ^ uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 + local_11c[1] +
          ((uVar8 ^ uVar10) & uVar1 ^ uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = local_11c[2] + 0x5a827999 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) +
          ((uVar3 ^ uVar8) & uVar4 ^ uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x5a827999 + local_11c[3] +
          ((uVar6 ^ uVar3) & uVar1 ^ uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = local_11c[4] + 0x5a827999 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) +
          ((uVar5 ^ uVar6) & uVar9 ^ uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 + local_11c[5] +
          ((uVar10 ^ uVar5) & uVar4 ^ uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = local_11c[6] + 0x5a827999 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) +
          ((uVar8 ^ uVar10) & uVar1 ^ uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0x6ed9eba1 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) +
          local_11c[7];
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0x6ed9eba1 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_fc;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0x6ed9eba1 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_f8;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0x6ed9eba1 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_f4;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0x6ed9eba1 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_f0;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0x6ed9eba1 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_ec;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0x6ed9eba1 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_e8;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0x6ed9eba1 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_e4;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0x6ed9eba1 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_e0;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0x6ed9eba1 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_dc;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0x6ed9eba1 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_d8;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0x6ed9eba1 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_d4;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0x6ed9eba1 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_d0;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0x6ed9eba1 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_cc;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0x6ed9eba1 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_c8;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0x6ed9eba1 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_c4;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0x6ed9eba1 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_c0;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0x6ed9eba1 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_bc;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0x6ed9eba1 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_b8;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0x6ed9eba1 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_b4;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_b0 + -0x70e44324 +
          (uVar4 & uVar3 | (uVar4 | uVar3) & uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_ac + -0x70e44324 +
          (uVar1 & uVar6 | (uVar1 | uVar6) & uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_a8 + -0x70e44324 +
          (uVar9 & uVar5 | (uVar9 | uVar5) & uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_a4 + -0x70e44324 +
          (uVar4 & uVar10 | (uVar4 | uVar10) & uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_a0 + -0x70e44324 +
          (uVar1 & uVar8 | (uVar1 | uVar8) & uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_9c + -0x70e44324 +
          (uVar4 & uVar3 | (uVar4 | uVar3) & uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_98 + -0x70e44324 +
          (uVar1 & uVar6 | (uVar1 | uVar6) & uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_94 + -0x70e44324 +
          (uVar9 & uVar5 | (uVar9 | uVar5) & uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_90 + -0x70e44324 +
          (uVar4 & uVar10 | (uVar4 | uVar10) & uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_8c + -0x70e44324 +
          (uVar1 & uVar8 | (uVar1 | uVar8) & uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_88 + -0x70e44324 +
          (uVar4 & uVar3 | (uVar4 | uVar3) & uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_84 + -0x70e44324 +
          (uVar1 & uVar6 | (uVar1 | uVar6) & uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_80 + -0x70e44324 +
          (uVar9 & uVar5 | (uVar9 | uVar5) & uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_7c + -0x70e44324 +
          (uVar4 & uVar10 | (uVar4 | uVar10) & uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_78 + -0x70e44324 +
          (uVar1 & uVar8 | (uVar1 | uVar8) & uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_74 + -0x70e44324 +
          (uVar4 & uVar3 | (uVar4 | uVar3) & uVar8);
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_70 + -0x70e44324 +
          (uVar1 & uVar6 | (uVar1 | uVar6) & uVar3);
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_6c + -0x70e44324 +
          (uVar9 & uVar5 | (uVar9 | uVar5) & uVar6);
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_68 + -0x70e44324 +
          (uVar4 & uVar10 | (uVar4 | uVar10) & uVar5);
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_64 + -0x70e44324 +
          (uVar1 & uVar8 | (uVar1 | uVar8) & uVar10);
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0xca62c1d6 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_60;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0xca62c1d6 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_5c;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0xca62c1d6 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_58;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0xca62c1d6 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_54;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0xca62c1d6 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_50;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0xca62c1d6 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_4c;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0xca62c1d6 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_48;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0xca62c1d6 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_44;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0xca62c1d6 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_40;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0xca62c1d6 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_3c;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0xca62c1d6 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_38;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0xca62c1d6 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_34;
  uVar10 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
           (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0xca62c1d6 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_30;
  uVar8 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar10 ^ uVar4 ^ uVar5) + 0xca62c1d6 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_2c;
  uVar3 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar8 ^ uVar1 ^ uVar10) + 0xca62c1d6 + uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_28;
  uVar6 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar9 = (uVar3 ^ uVar4 ^ uVar8) + 0xca62c1d6 + uVar10 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_24;
  uVar5 = (uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar1 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar6 ^ uVar1 ^ uVar3) + 0xca62c1d6 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + local_20;
  uVar8 = (uVar9 >> 1 | (uint)((uVar9 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar9 >> 1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar9 ^ uVar6) + 0xca62c1d6 + uVar3 + (uVar4 * 0x20 | uVar4 >> 0x1b) + local_1c;
  uVar3 = (uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f) >> 1 |
          (uint)((uVar4 >> 1 & 1) != 0) << 0x1f;
  uVar4 = (uVar8 ^ uVar4 ^ uVar5) + 0xca62c1d6 + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + local_18;
  *param_1 = uVar5 + (uVar4 * 0x20 | uVar4 >> 0x1b) + -0x359d3e2a +
             local_14 + (uVar3 ^ uVar1 ^ uVar8) + *param_1;
  param_1[1] = uVar4 + param_1[1];
  param_1[2] = ((uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f) >> 1 |
               (uint)((uVar1 >> 1 & 1) != 0) << 0x1f) + param_1[2];
  param_1[3] = uVar3 + param_1[3];
  param_1[4] = uVar8 + param_1[4];
  return;
}

