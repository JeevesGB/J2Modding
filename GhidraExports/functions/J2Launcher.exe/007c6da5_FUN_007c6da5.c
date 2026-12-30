// FUN_007c6da5 at 007c6da5

void FUN_007c6da5(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  int local_c;
  byte *local_8;
  
  _memset(&local_3c,0,8);
  if (param_3 != (byte *)0x0) {
    local_1c = param_2 - (int)param_1;
    local_10 = param_1;
    local_14 = (int)param_3;
    do {
      iVar8 = 0;
      local_34 = local_3c;
      local_30 = local_38;
      param_3 = (byte *)&local_34;
      local_2c = 0;
      local_28 = 0;
      do {
        bVar1 = *param_3;
        pbVar5 = (byte *)&local_2c;
        pbVar9 = &DAT_00cbf070 + ((uint)(bVar1 >> 4) + iVar8) * 8;
        local_8 = (byte *)0x8;
        do {
          *pbVar5 = *pbVar5 | pbVar9[((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80] | *pbVar9;
          pbVar5 = pbVar5 + 1;
          pbVar9 = pbVar9 + 1;
          local_8 = (byte *)((int)local_8 + -1);
        } while (local_8 != (byte *)0x0);
        iVar8 = iVar8 + 0x20;
        param_3 = param_3 + 1;
      } while (iVar8 < 0x100);
      local_24._1_1_ = (undefined1)((uint)local_2c >> 8);
      uVar3 = local_24._1_1_;
      local_24._2_1_ = (undefined1)((uint)local_2c >> 0x10);
      local_24._0_2_ = CONCAT11(local_24._2_1_,local_2c._3_1_);
      local_20._1_1_ = (undefined1)((uint)local_28 >> 8);
      local_20._2_1_ = (undefined1)((uint)local_28 >> 0x10);
      uVar2 = CONCAT11((byte)local_28,local_20._1_1_);
      local_20._0_2_ = CONCAT11(local_20._2_1_,local_28._3_1_);
      local_20 = CONCAT22(uVar2,(undefined2)local_20);
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
      local_24 = CONCAT13((char)local_2c,(undefined3)local_24);
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           ((((uint)(byte)((byte)local_28 >> 7) | local_20 * 2) ^ 0xfffffff7) & 0x3f
                           ) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar6 ^ 0x1800000) >> 0x16 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 ^ 0x38) >> 2 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xffffffed) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xfffffff1) & 0x3f] |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xfffffff1) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xfffffff2) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar6 ^ 0x68000) >> 0xe & 0x3f) * 4));
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_24 >> 0x1f | local_24 * 2) ^ 0x13) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbed70 + ((uVar6 ^ 0x780) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar6 ^ 0x34) >> 2 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xffffffe4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 ^ 0x24000000) >> 0x1a]);
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 6) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar6 ^ 0x14000) >> 0xe & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 ^ 100) >> 2 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xffffffe5) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xffffffef) & 0x3f] |
                 *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x100000) >> 0x12 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xfffffffa) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 ^ 0x7400) >> 10 & 0x3f) * 4));
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_24 >> 0x1f | local_24 * 2) ^ 0xe) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbed70 + ((uVar6 ^ 0x280) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar6 ^ 0x5c) >> 2 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x340000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xfffffff0) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xfffffff9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + (~(uVar6 >> 10) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 ^ 0x8000000) >> 0x1a]);
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 0xf) & 0x3f) * 4)
                 | *(uint *)(&DAT_00cbec70 + ((uVar6 ^ 0x2c00) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar6 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar6 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar6 ^ 0x6c) >> 2 & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xffffffe3) & 0x3f] |
                   *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x80000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xfffffffd) & 0x3f) * 4));
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xffffffe3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar6 ^ 0x4c) >> 2 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                  *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xfffffff0) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 ^ 0x20000) >> 0xe & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 ^ 0x7c00) >> 10 & 0x3f) * 4));
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xffffffeb) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xffffffe1) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xffffffe7) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xffffffea) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xffffffec) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xfffffff5) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 ^ 0x18000000) >> 0x1a]);
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_24 >> 0x1f | local_24 * 2) ^ 0x12) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbe970 + ((uVar6 ^ 0x4c00000) >> 0x16 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xffffffe6) & 0x3f] |
                  *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xffffffe3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xfffffff5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 ^ 0x30000) >> 0xe & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xfffffffd) & 0x3f) * 4));
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xfffffffb) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar6 ^ 0x440) >> 6 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xfffffff2) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xffffffe5) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xfffffff3) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar6 ^ 0x78000) >> 0xe & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[uVar6 >> 0x1a]);
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xfffffffc) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar6 ^ 0x800000) >> 0x16 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x480000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xffffffe9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xfffffff1) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xfffffff4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xfffffffd) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 ^ 0x7c000000) >> 0x1a]);
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xfffffffc) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 ^ 0x5000) >> 10 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar6 ^ 0x640) >> 6 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xffffffe8) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xffffffe8) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xfffffff5) & 0x3f] |
                 *(uint *)(&DAT_00cbee70 + (~(uVar6 >> 2) & 0x3f) * 4));
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar6 ^ 0x640) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x200000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xffffffe6) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xfffffff2) & 0x3f] |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xfffffff2) & 0x3f) * 4));
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xfffffff5) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar6 ^ 0x2400000) >> 0x16 & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xffffffeb) & 0x3f] |
                 *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xfffffff8) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar6 ^ 0x38000) >> 0xe & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xfffffff7) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xfffffffa) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar6 ^ 0x4800) >> 10 & 0x3f) * 4));
      uVar6 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar6 ^ 0x240000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar6 >> 0x16 ^ 0xffffffe3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xffffffea) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xfffffff6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar6 ^ 0x3800) >> 10 & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar6 ^ 0x60000000) >> 0x1a]);
      uVar6 = local_20 << 0x1f | local_20 >> 1;
      uVar6 = local_24 ^
              (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 0x17) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbe970 + ((uVar6 ^ 0x3400000) >> 0x16 & 0x3f) * 4) |
              (uint)(&PTR_DAT_00cbe870)[(uVar6 >> 0x1a ^ 0xffffffea) & 0x3f] |
              *(uint *)(&DAT_00cbec70 + ((uVar6 >> 10 ^ 0xffffffe8) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbea70 + ((uVar6 >> 0x12 ^ 0xfffffff1) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbee70 + ((uVar6 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbeb70 + ((uVar6 >> 0xe ^ 0xfffffff0) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbed70 + ((uVar6 >> 6 ^ 0xfffffff5) & 0x3f) * 4));
      uVar7 = uVar6 << 0x1f | uVar6 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((uVar6 >> 0x1f | uVar6 * 2) ^ 0x12) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x7400000) >> 0x16 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff2) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x40000) >> 0x12 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x48000) >> 0xe & 0x3f) * 4));
      local_24._3_1_ = (undefined1)(local_20 >> 0x18);
      local_24._0_1_ = (byte)local_20;
      bVar1 = (byte)local_24;
      param_3._3_1_ = (undefined1)(uVar6 >> 0x18);
      local_24._2_1_ = (undefined1)(local_20 >> 0x10);
      local_24._1_1_ = (undefined1)(local_20 >> 8);
      uVar3 = local_24._1_1_;
      local_20._2_1_ = (undefined1)(uVar6 >> 0x10);
      local_24._0_2_ = CONCAT11(local_24._2_1_,local_24._3_1_);
      local_20._1_1_ = (undefined1)(uVar6 >> 8);
      uVar4 = local_20._1_1_;
      local_20._0_2_ = CONCAT11(local_20._2_1_,param_3._3_1_);
      local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
      local_24 = CONCAT13(bVar1,(undefined3)local_24);
      local_20 = CONCAT13((char)uVar6,CONCAT12(uVar4,(undefined2)local_20));
      local_2c = local_24;
      local_28 = local_20;
      local_34 = 0;
      local_30 = 0;
      pbVar5 = (byte *)&local_24;
      iVar8 = 0;
      do {
        local_8 = (byte *)&local_34;
        bVar1 = *pbVar5;
        param_3 = &DAT_00cbf870 + ((uint)(bVar1 >> 4) + iVar8) * 8;
        local_18 = ((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80;
        local_c = 8;
        do {
          *local_8 = *local_8 | param_3[local_18] | *param_3;
          local_8 = local_8 + 1;
          param_3 = param_3 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
        iVar8 = iVar8 + 0x20;
        pbVar5 = pbVar5 + 1;
      } while (iVar8 < 0x100);
      local_10[local_1c] = *local_10 ^ (byte)local_34;
      puVar10 = (undefined1 *)((int)&local_3c + 1);
      puVar11 = &local_3c;
      for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      local_14 = local_14 + -1;
      local_38 = CONCAT13(*local_10,(undefined3)local_38);
      local_10 = local_10 + 1;
    } while (local_14 != 0);
  }
  return;
}

