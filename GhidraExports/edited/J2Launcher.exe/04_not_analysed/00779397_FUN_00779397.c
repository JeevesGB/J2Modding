// FUN_00779397 at 00779397

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void __thiscall FUN_00779397(int param_1,uint *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_7c [4];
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
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;
  int *local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar8 = param_2[1];
    uVar7 = param_2[4];
    uVar5 = param_2[6];
    uVar3 = *param_2;
    uVar10 = param_2[2];
    uVar6 = param_2[5];
    local_38 = (uint *)param_2[7];
    if (param_4 == 0) {
      local_7c[0] = (uint)(byte)*param_3 << 0x18 | (uint)*(byte *)((int)param_3 + 1) << 0x10 |
                    (uint)*(byte *)((int)param_3 + 2) << 8 | (uint)*(byte *)((int)param_3 + 3);
      iVar9 = (~uVar7 & uVar5 ^ uVar6 & uVar7) +
              ((uVar7 << 0x1a | uVar7 >> 6) ^ (uVar7 << 0x15 | uVar7 >> 0xb) ^
              (uVar7 << 7 | uVar7 >> 0x19)) + local_7c[0] + 0x428a2f98 + (int)local_38;
      uVar11 = param_2[3] + iVar9;
      uVar4 = ((uVar8 ^ uVar3) & uVar10 ^ uVar8 & uVar3) +
              ((uVar3 << 0x1e | uVar3 >> 2) ^ (uVar3 << 0x13 | uVar3 >> 0xd) ^
              (uVar3 << 10 | uVar3 >> 0x16)) + iVar9;
      local_7c[1] = (uint)(byte)param_3[1] << 0x18 | (uint)*(byte *)((int)param_3 + 5) << 0x10 |
                    (uint)*(byte *)((int)param_3 + 6) << 8 | (uint)*(byte *)((int)param_3 + 7);
      iVar9 = (~uVar11 & uVar6 ^ uVar7 & uVar11) +
              ((uVar11 * 0x4000000 | uVar11 >> 6) ^ (uVar11 * 0x200000 | uVar11 >> 0xb) ^
              (uVar11 * 0x80 | uVar11 >> 0x19)) + local_7c[1] + 0x71374491 + uVar5;
      uVar10 = uVar10 + iVar9;
      uVar5 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8 & uVar3) +
              ((uVar4 * 0x40000000 | uVar4 >> 2) ^ (uVar4 * 0x80000 | uVar4 >> 0xd) ^
              (uVar4 * 0x400 | uVar4 >> 0x16)) + iVar9;
      local_7c[2] = (uint)(byte)param_3[2] << 0x18 | (uint)*(byte *)((int)param_3 + 9) << 0x10 |
                    (uint)*(byte *)((int)param_3 + 10) << 8 | (uint)*(byte *)((int)param_3 + 0xb);
      iVar9 = (~uVar10 & uVar7 ^ uVar11 & uVar10) +
              ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
              (uVar10 * 0x80 | uVar10 >> 0x19)) + local_7c[2] + -0x4a3f0431 + uVar6;
      uVar8 = uVar8 + iVar9;
      uVar6 = ((uVar5 ^ uVar3) & uVar4 ^ uVar5 & uVar3) +
              ((uVar5 * 0x40000000 | uVar5 >> 2) ^ (uVar5 * 0x80000 | uVar5 >> 0xd) ^
              (uVar5 * 0x400 | uVar5 >> 0x16)) + iVar9;
      local_7c[3] = (uint)(byte)param_3[3] << 0x18 | (uint)*(byte *)((int)param_3 + 0xd) << 0x10 |
                    (uint)*(byte *)((int)param_3 + 0xe) << 8 | (uint)*(byte *)((int)param_3 + 0xf);
      iVar9 = (~uVar8 & uVar11 ^ uVar10 & uVar8) +
              ((uVar8 * 0x4000000 | uVar8 >> 6) ^ (uVar8 * 0x200000 | uVar8 >> 0xb) ^
              (uVar8 * 0x80 | uVar8 >> 0x19)) + local_7c[3] + -0x164a245b + uVar7;
      uVar3 = uVar3 + iVar9;
      uVar7 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5 & uVar6) +
              ((uVar6 * 0x40000000 | uVar6 >> 2) ^ (uVar6 * 0x80000 | uVar6 >> 0xd) ^
              (uVar6 * 0x400 | uVar6 >> 0x16)) + iVar9;
      local_6c = (uint)(byte)param_3[4] << 0x18 | (uint)*(byte *)((int)param_3 + 0x11) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x12) << 8 | (uint)*(byte *)((int)param_3 + 0x13);
      iVar9 = (~uVar3 & uVar10 ^ uVar8 & uVar3) +
              ((uVar3 * 0x4000000 | uVar3 >> 6) ^ (uVar3 * 0x200000 | uVar3 >> 0xb) ^
              (uVar3 * 0x80 | uVar3 >> 0x19)) + local_6c + 0x3956c25b + uVar11;
      uVar4 = uVar4 + iVar9;
      uVar11 = ((uVar6 ^ uVar7) & uVar5 ^ uVar6 & uVar7) +
               ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
               (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar9;
      local_68 = (uint)(byte)param_3[5] << 0x18 | (uint)*(byte *)((int)param_3 + 0x15) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x16) << 8 | (uint)*(byte *)((int)param_3 + 0x17);
      iVar9 = (~uVar4 & uVar8 ^ uVar4 & uVar3) +
              ((uVar4 * 0x4000000 | uVar4 >> 6) ^ (uVar4 * 0x200000 | uVar4 >> 0xb) ^
              (uVar4 * 0x80 | uVar4 >> 0x19)) + local_68 + 0x59f111f1 + uVar10;
      uVar5 = uVar5 + iVar9;
      uVar10 = ((uVar7 ^ uVar11) & uVar6 ^ uVar7 & uVar11) +
               ((uVar11 * 0x40000000 | uVar11 >> 2) ^ (uVar11 * 0x80000 | uVar11 >> 0xd) ^
               (uVar11 * 0x400 | uVar11 >> 0x16)) + iVar9;
      local_64 = (uint)(byte)param_3[6] << 0x18 | (uint)*(byte *)((int)param_3 + 0x19) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x1a) << 8 | (uint)*(byte *)((int)param_3 + 0x1b);
      iVar9 = (~uVar5 & uVar3 ^ uVar4 & uVar5) +
              ((uVar5 * 0x4000000 | uVar5 >> 6) ^ (uVar5 * 0x200000 | uVar5 >> 0xb) ^
              (uVar5 * 0x80 | uVar5 >> 0x19)) + local_64 + -0x6dc07d5c + uVar8;
      uVar6 = uVar6 + iVar9;
      local_1c = ((uVar11 ^ uVar10) & uVar7 ^ uVar11 & uVar10) +
                 ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
                 (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar9;
      local_60 = (uint)(byte)param_3[7] << 0x18 | (uint)*(byte *)((int)param_3 + 0x1d) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x1e) << 8 | (uint)*(byte *)((int)param_3 + 0x1f);
      iVar9 = (~uVar6 & uVar4 ^ uVar5 & uVar6) +
              ((uVar6 * 0x4000000 | uVar6 >> 6) ^ (uVar6 * 0x200000 | uVar6 >> 0xb) ^
              (uVar6 * 0x80 | uVar6 >> 0x19)) + local_60 + -0x54e3a12b + uVar3;
      uVar7 = uVar7 + iVar9;
      uVar8 = ((uVar10 ^ local_1c) & uVar11 ^ uVar10 & local_1c) +
              ((local_1c * 0x40000000 | local_1c >> 2) ^ (local_1c * 0x80000 | local_1c >> 0xd) ^
              (local_1c * 0x400 | local_1c >> 0x16)) + iVar9;
      local_5c = (uint)(byte)param_3[8] << 0x18 | (uint)*(byte *)((int)param_3 + 0x21) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x22) << 8 | (uint)*(byte *)((int)param_3 + 0x23);
      iVar9 = (~uVar7 & uVar5 ^ uVar6 & uVar7) +
              ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
              (uVar7 * 0x80 | uVar7 >> 0x19)) + local_5c + -0x27f85568 + uVar4;
      uVar11 = uVar11 + iVar9;
      local_28 = (uint *)(local_1c & uVar8);
      local_30 = (uint *)(local_1c ^ uVar8);
      local_14 = ((uint)local_30 & uVar10 ^ (uint)local_28) +
                 ((uVar8 * 0x40000000 | uVar8 >> 2) ^ (uVar8 * 0x80000 | uVar8 >> 0xd) ^
                 (uVar8 * 0x400 | uVar8 >> 0x16)) + iVar9;
      local_58 = (uint)(byte)param_3[9] << 0x18 | (uint)*(byte *)((int)param_3 + 0x25) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x26) << 8 | (uint)*(byte *)((int)param_3 + 0x27);
      iVar9 = (~uVar11 & uVar6 ^ uVar7 & uVar11) +
              ((uVar11 * 0x4000000 | uVar11 >> 6) ^ (uVar11 * 0x200000 | uVar11 >> 0xb) ^
              (uVar11 * 0x80 | uVar11 >> 0x19)) + local_58 + 0x12835b01 + uVar5;
      uVar10 = uVar10 + iVar9;
      local_10 = ((uint)local_30 & local_14 ^ (uint)local_28) +
                 ((local_14 * 0x40000000 | local_14 >> 2) ^ (local_14 * 0x80000 | local_14 >> 0xd) ^
                 (local_14 * 0x400 | local_14 >> 0x16)) + iVar9;
      local_54 = (uint)(byte)param_3[10] << 0x18 | (uint)*(byte *)((int)param_3 + 0x29) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x2a) << 8 | (uint)*(byte *)((int)param_3 + 0x2b);
      iVar9 = (~uVar10 & uVar7 ^ uVar11 & uVar10) +
              ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
              (uVar10 * 0x80 | uVar10 >> 0x19)) + local_54 + 0x243185be + uVar6;
      local_1c = local_1c + iVar9;
      uVar5 = ((local_10 ^ uVar8) & local_14 ^ local_10 & uVar8) +
              ((local_10 * 0x40000000 | local_10 >> 2) ^ (local_10 * 0x80000 | local_10 >> 0xd) ^
              (local_10 * 0x400 | local_10 >> 0x16)) + iVar9;
      local_50 = (uint)(byte)param_3[0xb] << 0x18 | (uint)*(byte *)((int)param_3 + 0x2d) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x2e) << 8 | (uint)*(byte *)((int)param_3 + 0x2f);
      iVar9 = (~local_1c & uVar11 ^ uVar10 & local_1c) +
              ((local_1c * 0x4000000 | local_1c >> 6) ^ (local_1c * 0x200000 | local_1c >> 0xb) ^
              (local_1c * 0x80 | local_1c >> 0x19)) + local_50 + 0x550c7dc3 + uVar7;
      uVar8 = uVar8 + iVar9;
      uVar7 = ((local_10 ^ uVar5) & local_14 ^ local_10 & uVar5) +
              ((uVar5 * 0x40000000 | uVar5 >> 2) ^ (uVar5 * 0x80000 | uVar5 >> 0xd) ^
              (uVar5 * 0x400 | uVar5 >> 0x16)) + iVar9;
      local_4c = (uint)(byte)param_3[0xc] << 0x18 | (uint)*(byte *)((int)param_3 + 0x31) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x32) << 8 | (uint)*(byte *)((int)param_3 + 0x33);
      iVar9 = (~uVar8 & uVar10 ^ local_1c & uVar8) +
              ((uVar8 * 0x4000000 | uVar8 >> 6) ^ (uVar8 * 0x200000 | uVar8 >> 0xb) ^
              (uVar8 * 0x80 | uVar8 >> 0x19)) + local_4c + 0x72be5d74 + uVar11;
      local_14 = local_14 + iVar9;
      local_8 = ((uVar5 ^ uVar7) & local_10 ^ uVar5 & uVar7) +
                ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
                (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar9;
      local_48 = (uint)(byte)param_3[0xd] << 0x18 | (uint)*(byte *)((int)param_3 + 0x35) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x36) << 8 | (uint)*(byte *)((int)param_3 + 0x37);
      iVar9 = (~local_14 & local_1c ^ local_14 & uVar8) +
              ((local_14 * 0x4000000 | local_14 >> 6) ^ (local_14 * 0x200000 | local_14 >> 0xb) ^
              (local_14 * 0x80 | local_14 >> 0x19)) + local_48 + -0x7f214e02 + uVar10;
      local_10 = local_10 + iVar9;
      local_c = ((uVar7 ^ local_8) & uVar5 ^ uVar7 & local_8) +
                ((local_8 * 0x40000000 | local_8 >> 2) ^ (local_8 * 0x80000 | local_8 >> 0xd) ^
                (local_8 * 0x400 | local_8 >> 0x16)) + iVar9;
      local_44 = (uint)(byte)param_3[0xe] << 0x18 | (uint)*(byte *)((int)param_3 + 0x39) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x3a) << 8 | (uint)*(byte *)((int)param_3 + 0x3b);
      iVar9 = (~local_10 & uVar8 ^ local_14 & local_10) +
              ((local_10 * 0x4000000 | local_10 >> 6) ^ (local_10 * 0x200000 | local_10 >> 0xb) ^
              (local_10 * 0x80 | local_10 >> 0x19)) + local_44 + -0x6423f959 + local_1c;
      uVar5 = uVar5 + iVar9;
      uVar3 = ((local_8 ^ local_c) & uVar7 ^ local_8 & local_c) +
              ((local_c * 0x40000000 | local_c >> 2) ^ (local_c * 0x80000 | local_c >> 0xd) ^
              (local_c * 0x400 | local_c >> 0x16)) + iVar9;
      local_40 = (uint)(byte)param_3[0xf] << 0x18 | (uint)*(byte *)((int)param_3 + 0x3d) << 0x10 |
                 (uint)*(byte *)((int)param_3 + 0x3e) << 8 | (uint)*(byte *)((int)param_3 + 0x3f);
      iVar9 = (~uVar5 & local_14 ^ local_10 & uVar5) +
              ((uVar5 * 0x4000000 | uVar5 >> 6) ^ (uVar5 * 0x200000 | uVar5 >> 0xb) ^
              (uVar5 * 0x80 | uVar5 >> 0x19)) + local_40 + -0x3e640e8c + uVar8;
      local_18 = uVar7 + iVar9;
      local_24 = ((local_c ^ uVar3) & local_8 ^ local_c & uVar3) +
                 ((uVar3 * 0x40000000 | uVar3 >> 2) ^ (uVar3 * 0x80000 | uVar3 >> 0xd) ^
                 (uVar3 * 0x400 | uVar3 >> 0x16)) + iVar9;
    }
    else {
      local_7c[0] = *param_3;
      iVar9 = (~uVar7 & uVar5 ^ uVar6 & uVar7) +
              ((uVar7 << 0x1a | uVar7 >> 6) ^ (uVar7 << 0x15 | uVar7 >> 0xb) ^
              (uVar7 << 7 | uVar7 >> 0x19)) + *param_3 + 0x428a2f98 + (int)local_38;
      uVar11 = param_2[3] + iVar9;
      uVar4 = ((uVar8 ^ uVar3) & uVar10 ^ uVar8 & uVar3) +
              ((uVar3 << 0x1e | uVar3 >> 2) ^ (uVar3 << 0x13 | uVar3 >> 0xd) ^
              (uVar3 << 10 | uVar3 >> 0x16)) + iVar9;
      local_7c[1] = param_3[1];
      iVar9 = (~uVar11 & uVar6 ^ uVar7 & uVar11) +
              ((uVar11 * 0x4000000 | uVar11 >> 6) ^ (uVar11 * 0x200000 | uVar11 >> 0xb) ^
              (uVar11 * 0x80 | uVar11 >> 0x19)) + param_3[1] + 0x71374491 + uVar5;
      uVar10 = uVar10 + iVar9;
      uVar5 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8 & uVar3) +
              ((uVar4 * 0x40000000 | uVar4 >> 2) ^ (uVar4 * 0x80000 | uVar4 >> 0xd) ^
              (uVar4 * 0x400 | uVar4 >> 0x16)) + iVar9;
      local_7c[2] = param_3[2];
      iVar9 = (~uVar10 & uVar7 ^ uVar11 & uVar10) +
              ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
              (uVar10 * 0x80 | uVar10 >> 0x19)) + param_3[2] + -0x4a3f0431 + uVar6;
      uVar8 = uVar8 + iVar9;
      uVar6 = ((uVar5 ^ uVar3) & uVar4 ^ uVar5 & uVar3) +
              ((uVar5 * 0x40000000 | uVar5 >> 2) ^ (uVar5 * 0x80000 | uVar5 >> 0xd) ^
              (uVar5 * 0x400 | uVar5 >> 0x16)) + iVar9;
      local_7c[3] = param_3[3];
      iVar9 = (~uVar8 & uVar11 ^ uVar10 & uVar8) +
              ((uVar8 * 0x4000000 | uVar8 >> 6) ^ (uVar8 * 0x200000 | uVar8 >> 0xb) ^
              (uVar8 * 0x80 | uVar8 >> 0x19)) + param_3[3] + -0x164a245b + uVar7;
      uVar3 = uVar3 + iVar9;
      uVar7 = ((uVar5 ^ uVar6) & uVar4 ^ uVar5 & uVar6) +
              ((uVar6 * 0x40000000 | uVar6 >> 2) ^ (uVar6 * 0x80000 | uVar6 >> 0xd) ^
              (uVar6 * 0x400 | uVar6 >> 0x16)) + iVar9;
      local_6c = param_3[4];
      iVar9 = (~uVar3 & uVar10 ^ uVar8 & uVar3) +
              ((uVar3 * 0x4000000 | uVar3 >> 6) ^ (uVar3 * 0x200000 | uVar3 >> 0xb) ^
              (uVar3 * 0x80 | uVar3 >> 0x19)) + param_3[4] + 0x3956c25b + uVar11;
      uVar4 = uVar4 + iVar9;
      uVar11 = ((uVar6 ^ uVar7) & uVar5 ^ uVar6 & uVar7) +
               ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
               (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar9;
      local_68 = param_3[5];
      iVar9 = (~uVar4 & uVar8 ^ uVar4 & uVar3) +
              ((uVar4 * 0x4000000 | uVar4 >> 6) ^ (uVar4 * 0x200000 | uVar4 >> 0xb) ^
              (uVar4 * 0x80 | uVar4 >> 0x19)) + param_3[5] + 0x59f111f1 + uVar10;
      uVar5 = uVar5 + iVar9;
      uVar10 = ((uVar7 ^ uVar11) & uVar6 ^ uVar7 & uVar11) +
               ((uVar11 * 0x40000000 | uVar11 >> 2) ^ (uVar11 * 0x80000 | uVar11 >> 0xd) ^
               (uVar11 * 0x400 | uVar11 >> 0x16)) + iVar9;
      local_64 = param_3[6];
      iVar9 = (~uVar5 & uVar3 ^ uVar4 & uVar5) +
              ((uVar5 * 0x4000000 | uVar5 >> 6) ^ (uVar5 * 0x200000 | uVar5 >> 0xb) ^
              (uVar5 * 0x80 | uVar5 >> 0x19)) + param_3[6] + -0x6dc07d5c + uVar8;
      uVar6 = uVar6 + iVar9;
      local_1c = ((uVar11 ^ uVar10) & uVar7 ^ uVar11 & uVar10) +
                 ((uVar10 * 0x40000000 | uVar10 >> 2) ^ (uVar10 * 0x80000 | uVar10 >> 0xd) ^
                 (uVar10 * 0x400 | uVar10 >> 0x16)) + iVar9;
      local_60 = param_3[7];
      iVar9 = (~uVar6 & uVar4 ^ uVar5 & uVar6) +
              ((uVar6 * 0x4000000 | uVar6 >> 6) ^ (uVar6 * 0x200000 | uVar6 >> 0xb) ^
              (uVar6 * 0x80 | uVar6 >> 0x19)) + param_3[7] + -0x54e3a12b + uVar3;
      uVar7 = uVar7 + iVar9;
      uVar8 = ((uVar10 ^ local_1c) & uVar11 ^ uVar10 & local_1c) +
              ((local_1c * 0x40000000 | local_1c >> 2) ^ (local_1c * 0x80000 | local_1c >> 0xd) ^
              (local_1c * 0x400 | local_1c >> 0x16)) + iVar9;
      local_5c = param_3[8];
      iVar9 = (~uVar7 & uVar5 ^ uVar6 & uVar7) +
              ((uVar7 * 0x4000000 | uVar7 >> 6) ^ (uVar7 * 0x200000 | uVar7 >> 0xb) ^
              (uVar7 * 0x80 | uVar7 >> 0x19)) + param_3[8] + -0x27f85568 + uVar4;
      uVar11 = uVar11 + iVar9;
      local_30 = (uint *)(local_1c ^ uVar8);
      local_28 = (uint *)(local_1c & uVar8);
      local_14 = ((uint)local_30 & uVar10 ^ (uint)local_28) +
                 ((uVar8 * 0x40000000 | uVar8 >> 2) ^ (uVar8 * 0x80000 | uVar8 >> 0xd) ^
                 (uVar8 * 0x400 | uVar8 >> 0x16)) + iVar9;
      local_58 = param_3[9];
      iVar9 = (~uVar11 & uVar6 ^ uVar7 & uVar11) +
              ((uVar11 * 0x4000000 | uVar11 >> 6) ^ (uVar11 * 0x200000 | uVar11 >> 0xb) ^
              (uVar11 * 0x80 | uVar11 >> 0x19)) + param_3[9] + 0x12835b01 + uVar5;
      uVar10 = uVar10 + iVar9;
      local_10 = ((uint)local_30 & local_14 ^ (uint)local_28) +
                 ((local_14 * 0x40000000 | local_14 >> 2) ^ (local_14 * 0x80000 | local_14 >> 0xd) ^
                 (local_14 * 0x400 | local_14 >> 0x16)) + iVar9;
      local_54 = param_3[10];
      iVar9 = (~uVar10 & uVar7 ^ uVar11 & uVar10) +
              ((uVar10 * 0x4000000 | uVar10 >> 6) ^ (uVar10 * 0x200000 | uVar10 >> 0xb) ^
              (uVar10 * 0x80 | uVar10 >> 0x19)) + param_3[10] + 0x243185be + uVar6;
      local_1c = local_1c + iVar9;
      local_50 = param_3[0xb];
      uVar5 = ((local_10 ^ uVar8) & local_14 ^ local_10 & uVar8) +
              ((local_10 * 0x40000000 | local_10 >> 2) ^ (local_10 * 0x80000 | local_10 >> 0xd) ^
              (local_10 * 0x400 | local_10 >> 0x16)) + iVar9;
      iVar9 = (~local_1c & uVar11 ^ uVar10 & local_1c) +
              ((local_1c * 0x4000000 | local_1c >> 6) ^ (local_1c * 0x200000 | local_1c >> 0xb) ^
              (local_1c * 0x80 | local_1c >> 0x19)) + param_3[0xb] + 0x550c7dc3 + uVar7;
      uVar8 = uVar8 + iVar9;
      uVar7 = ((local_10 ^ uVar5) & local_14 ^ local_10 & uVar5) +
              ((uVar5 * 0x40000000 | uVar5 >> 2) ^ (uVar5 * 0x80000 | uVar5 >> 0xd) ^
              (uVar5 * 0x400 | uVar5 >> 0x16)) + iVar9;
      local_4c = param_3[0xc];
      iVar9 = (~uVar8 & uVar10 ^ local_1c & uVar8) +
              ((uVar8 * 0x4000000 | uVar8 >> 6) ^ (uVar8 * 0x200000 | uVar8 >> 0xb) ^
              (uVar8 * 0x80 | uVar8 >> 0x19)) + param_3[0xc] + 0x72be5d74 + uVar11;
      local_14 = local_14 + iVar9;
      local_8 = ((uVar5 ^ uVar7) & local_10 ^ uVar5 & uVar7) +
                ((uVar7 * 0x40000000 | uVar7 >> 2) ^ (uVar7 * 0x80000 | uVar7 >> 0xd) ^
                (uVar7 * 0x400 | uVar7 >> 0x16)) + iVar9;
      local_48 = param_3[0xd];
      iVar9 = (~local_14 & local_1c ^ local_14 & uVar8) +
              ((local_14 * 0x4000000 | local_14 >> 6) ^ (local_14 * 0x200000 | local_14 >> 0xb) ^
              (local_14 * 0x80 | local_14 >> 0x19)) + param_3[0xd] + -0x7f214e02 + uVar10;
      local_10 = local_10 + iVar9;
      local_c = ((uVar7 ^ local_8) & uVar5 ^ uVar7 & local_8) +
                ((local_8 * 0x40000000 | local_8 >> 2) ^ (local_8 * 0x80000 | local_8 >> 0xd) ^
                (local_8 * 0x400 | local_8 >> 0x16)) + iVar9;
      local_44 = param_3[0xe];
      iVar9 = (~local_10 & uVar8 ^ local_14 & local_10) +
              ((local_10 * 0x4000000 | local_10 >> 6) ^ (local_10 * 0x200000 | local_10 >> 0xb) ^
              (local_10 * 0x80 | local_10 >> 0x19)) + param_3[0xe] + -0x6423f959 + local_1c;
      uVar5 = uVar5 + iVar9;
      local_40 = param_3[0xf];
      uVar3 = ((local_8 ^ local_c) & uVar7 ^ local_8 & local_c) +
              ((local_c * 0x40000000 | local_c >> 2) ^ (local_c * 0x80000 | local_c >> 0xd) ^
              (local_c * 0x400 | local_c >> 0x16)) + iVar9;
      iVar9 = (~uVar5 & local_14 ^ local_10 & uVar5) +
              ((uVar5 * 0x4000000 | uVar5 >> 6) ^ (uVar5 * 0x200000 | uVar5 >> 0xb) ^
              (uVar5 * 0x80 | uVar5 >> 0x19)) + param_3[0xf] + -0x3e640e8c + uVar8;
      local_18 = uVar7 + iVar9;
      local_24 = ((local_c ^ uVar3) & local_8 ^ local_c & uVar3) +
                 ((uVar3 * 0x40000000 | uVar3 >> 2) ^ (uVar3 * 0x80000 | uVar3 >> 0xd) ^
                 (uVar3 * 0x400 | uVar3 >> 0x16)) + iVar9;
    }
    param_3 = param_3 + 0x10;
    local_20 = 0x11;
    local_2c = &DAT_00c85c64;
    do {
      local_34 = local_7c + (local_20 & 0xf);
      uVar7 = local_7c[local_20 & 0xf];
      uVar8 = local_20 - 3;
      uVar10 = local_7c[uVar8 & 0xf];
      local_3c = local_7c + (local_20 - 1 & 0xf);
      *local_3c = *local_3c +
                  ((uVar10 << 0xf | uVar10 >> 0x11) ^ (uVar10 << 0xd | uVar10 >> 0x13) ^
                  uVar10 >> 10) +
                  ((uVar7 << 0x19 | uVar7 >> 7) ^ (uVar7 << 0xe | uVar7 >> 0x12) ^ uVar7 >> 3) +
                  local_7c[local_20 - 8 & 0xf];
      iVar9 = ((local_18 << 0x1a | local_18 >> 6) ^ (local_18 << 0x15 | local_18 >> 0xb) ^
              (local_18 << 7 | local_18 >> 0x19)) + (~local_18 & local_10 ^ uVar5 & local_18) +
              local_2c[-1] + *local_3c + local_14;
      local_8 = local_8 + iVar9;
      local_30 = (uint *)(uVar3 ^ local_24);
      local_28 = (uint *)(uVar3 & local_24);
      local_14 = ((uVar3 ^ local_24) & local_c ^ uVar3 & local_24) +
                 ((local_24 << 0x1e | local_24 >> 2) ^ (local_24 << 0x13 | local_24 >> 0xd) ^
                 (local_24 << 10 | local_24 >> 0x16)) + iVar9;
      local_38 = local_7c + (local_20 + 1 & 0xf);
      uVar10 = local_7c[local_20 + 1 & 0xf];
      uVar7 = local_20 - 2;
      uVar6 = local_7c[uVar7 & 0xf];
      *local_34 = *local_34 +
                  ((uVar6 << 0xf | uVar6 >> 0x11) ^ (uVar6 << 0xd | uVar6 >> 0x13) ^ uVar6 >> 10) +
                  ((uVar10 << 0x19 | uVar10 >> 7) ^ (uVar10 << 0xe | uVar10 >> 0x12) ^ uVar10 >> 3)
                  + local_7c[local_20 - 7 & 0xf];
      iVar9 = ((local_8 << 0x1a | local_8 >> 6) ^ (local_8 << 0x15 | local_8 >> 0xb) ^
              (local_8 << 7 | local_8 >> 0x19)) + (~local_8 & uVar5 ^ local_18 & local_8) +
              *local_2c + *local_34 + local_10;
      local_c = local_c + iVar9;
      local_10 = ((uint)local_30 & local_14 ^ (uint)local_28) +
                 ((local_14 << 0x1e | local_14 >> 2) ^ (local_14 << 0x13 | local_14 >> 0xd) ^
                 (local_14 << 10 | local_14 >> 0x16)) + iVar9;
      local_30 = local_7c + (local_20 + 2 & 0xf);
      uVar10 = local_7c[local_20 + 2 & 0xf];
      uVar6 = *local_3c;
      *local_38 = *local_38 +
                  ((uVar6 << 0xf | uVar6 >> 0x11) ^ (uVar6 << 0xd | uVar6 >> 0x13) ^ uVar6 >> 10) +
                  ((uVar10 << 0x19 | uVar10 >> 7) ^ (uVar10 << 0xe | uVar10 >> 0x12) ^ uVar10 >> 3)
                  + local_7c[local_20 - 6 & 0xf];
      puVar1 = local_30;
      iVar9 = ((local_c << 0x1a | local_c >> 6) ^ (local_c << 0x15 | local_c >> 0xb) ^
              (local_c << 7 | local_c >> 0x19)) + (~local_c & local_18 ^ local_8 & local_c) +
              local_2c[1] + *local_38 + uVar5;
      uVar3 = uVar3 + iVar9;
      local_1c = uVar3;
      uVar5 = ((local_10 ^ local_24) & local_14 ^ local_10 & local_24) +
              ((local_10 << 0x1e | local_10 >> 2) ^ (local_10 << 0x13 | local_10 >> 0xd) ^
              (local_10 << 10 | local_10 >> 0x16)) + iVar9;
      local_28 = local_7c + (local_20 + 3 & 0xf);
      uVar10 = local_7c[local_20 + 3 & 0xf];
      uVar6 = *local_34;
      *local_30 = *local_30 +
                  ((uVar6 << 0xf | uVar6 >> 0x11) ^ (uVar6 << 0xd | uVar6 >> 0x13) ^ uVar6 >> 10) +
                  ((uVar10 << 0x19 | uVar10 >> 7) ^ (uVar10 << 0xe | uVar10 >> 0x12) ^ uVar10 >> 3)
                  + local_7c[local_20 - 5 & 0xf];
      puVar2 = local_28;
      iVar9 = ((uVar3 * 0x4000000 | uVar3 >> 6) ^ (uVar3 * 0x200000 | uVar3 >> 0xb) ^
              (uVar3 * 0x80 | uVar3 >> 0x19)) + (~uVar3 & local_8 ^ local_c & uVar3) + local_2c[2] +
              *puVar1 + local_18;
      local_24 = local_24 + iVar9;
      local_34 = local_7c + (local_20 + 4 & 0xf);
      uVar10 = local_7c[local_20 + 4 & 0xf];
      uVar6 = *local_38;
      local_18 = ((local_10 ^ uVar5) & local_14 ^ local_10 & uVar5) +
                 ((uVar5 * 0x40000000 | uVar5 >> 2) ^ (uVar5 * 0x80000 | uVar5 >> 0xd) ^
                 (uVar5 * 0x400 | uVar5 >> 0x16)) + iVar9;
      *local_28 = *local_28 +
                  ((uVar6 << 0xf | uVar6 >> 0x11) ^ (uVar6 << 0xd | uVar6 >> 0x13) ^ uVar6 >> 10) +
                  ((uVar10 << 0x19 | uVar10 >> 7) ^ (uVar10 << 0xe | uVar10 >> 0x12) ^ uVar10 >> 3)
                  + local_7c[local_20 - 4 & 0xf];
      uVar6 = local_18;
      puVar1 = local_34;
      iVar9 = ((local_24 << 0x1a | local_24 >> 6) ^ (local_24 << 0x15 | local_24 >> 0xb) ^
              (local_24 << 7 | local_24 >> 0x19)) + (~local_24 & local_c ^ uVar3 & local_24) +
              local_2c[3] + *puVar2 + local_8;
      local_14 = local_14 + iVar9;
      local_38 = local_7c + (local_20 + 5 & 0xf);
      uVar3 = local_7c[local_20 + 5 & 0xf];
      uVar10 = *local_30;
      local_8 = ((uVar5 ^ local_18) & local_10 ^ uVar5 & local_18) +
                ((local_18 << 0x1e | local_18 >> 2) ^ (local_18 << 0x13 | local_18 >> 0xd) ^
                (local_18 << 10 | local_18 >> 0x16)) + iVar9;
      *local_34 = *local_34 +
                  ((uVar10 << 0xf | uVar10 >> 0x11) ^ (uVar10 << 0xd | uVar10 >> 0x13) ^
                  uVar10 >> 10) +
                  ((uVar3 << 0x19 | uVar3 >> 7) ^ (uVar3 << 0xe | uVar3 >> 0x12) ^ uVar3 >> 3) +
                  local_7c[uVar8 & 0xf];
      iVar9 = ((local_14 << 0x1a | local_14 >> 6) ^ (local_14 << 0x15 | local_14 >> 0xb) ^
              (local_14 << 7 | local_14 >> 0x19)) + (~local_14 & local_1c ^ local_14 & local_24) +
              local_2c[4] + *puVar1 + local_c;
      local_10 = local_10 + iVar9;
      uVar8 = *local_28;
      local_c = ((uVar6 ^ local_8) & uVar5 ^ uVar6 & local_8) +
                ((local_8 << 0x1e | local_8 >> 2) ^ (local_8 << 0x13 | local_8 >> 0xd) ^
                (local_8 << 10 | local_8 >> 0x16)) + iVar9;
      puVar1 = local_7c + (local_20 + 6 & 0xf);
      uVar3 = *puVar1;
      *local_38 = *local_38 +
                  ((uVar8 << 0xf | uVar8 >> 0x11) ^ (uVar8 << 0xd | uVar8 >> 0x13) ^ uVar8 >> 10) +
                  ((uVar3 << 0x19 | uVar3 >> 7) ^ (uVar3 << 0xe | uVar3 >> 0x12) ^ uVar3 >> 3) +
                  local_7c[uVar7 & 0xf];
      iVar9 = ((local_10 << 0x1a | local_10 >> 6) ^ (local_10 << 0x15 | local_10 >> 0xb) ^
              (local_10 << 7 | local_10 >> 0x19)) + (~local_10 & local_24 ^ local_14 & local_10) +
              local_2c[5] + *local_38 + local_1c;
      uVar5 = uVar5 + iVar9;
      uVar8 = local_7c[local_20 + 7 & 0xf];
      uVar3 = ((local_c << 0x1e | local_c >> 2) ^ (local_c << 0x13 | local_c >> 0xd) ^
              (local_c << 10 | local_c >> 0x16)) + iVar9 +
              ((local_8 ^ local_c) & local_18 ^ local_8 & local_c);
      uVar7 = *local_34;
      *puVar1 = *puVar1 + ((uVar7 << 0xf | uVar7 >> 0x11) ^ (uVar7 << 0xd | uVar7 >> 0x13) ^
                          uVar7 >> 10) +
                          ((uVar8 << 0x19 | uVar8 >> 7) ^ (uVar8 << 0xe | uVar8 >> 0x12) ^
                          uVar8 >> 3) + *local_3c;
      iVar9 = ((uVar5 * 0x4000000 | uVar5 >> 6) ^ (uVar5 * 0x200000 | uVar5 >> 0xb) ^
              (uVar5 * 0x80 | uVar5 >> 0x19)) + (~uVar5 & local_14 ^ local_10 & uVar5) + local_2c[6]
              + *puVar1 + local_24;
      local_18 = local_18 + iVar9;
      local_2c = local_2c + 8;
      local_24 = ((local_c ^ uVar3) & local_8 ^ local_c & uVar3) +
                 ((uVar3 * 0x40000000 | uVar3 >> 2) ^ (uVar3 * 0x80000 | uVar3 >> 0xd) ^
                 (uVar3 * 0x400 | uVar3 >> 0x16)) + iVar9;
      iVar9 = local_20 + 7;
      local_20 = local_20 + 8;
    } while (iVar9 < 0x40);
    param_2[1] = param_2[1] + uVar3;
    param_2[2] = param_2[2] + local_c;
    param_2[3] = param_2[3] + local_8;
    param_2[4] = param_2[4] + local_18;
    param_2[5] = param_2[5] + uVar5;
    param_2[6] = param_2[6] + local_10;
    *param_2 = *param_2 + local_24;
    param_2[7] = param_2[7] + local_14;
  }
  return;
}

