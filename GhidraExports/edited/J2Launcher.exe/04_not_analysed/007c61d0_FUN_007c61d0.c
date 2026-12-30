// FUN_007c61d0 at 007c61d0

void FUN_007c61d0(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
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
  int local_10;
  byte *local_c;
  byte *local_8;
  
  _memset(&local_3c,0,8);
  if (param_3 != (byte *)0x0) {
    local_1c = param_1 - (int)param_2;
    local_c = param_2;
    local_14 = (int)param_3;
    do {
      iVar9 = 0;
      local_34 = local_3c;
      local_30 = local_38;
      param_3 = (byte *)&local_34;
      local_2c = 0;
      local_28 = 0;
      do {
        bVar1 = *param_3;
        pbVar6 = (byte *)&local_2c;
        pbVar10 = &DAT_00cbf070 + ((uint)(bVar1 >> 4) + iVar9) * 8;
        local_8 = (byte *)0x8;
        do {
          *pbVar6 = *pbVar6 | pbVar10[((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80] | *pbVar10;
          pbVar6 = pbVar6 + 1;
          pbVar10 = pbVar10 + 1;
          local_8 = (byte *)((int)local_8 + -1);
        } while (local_8 != (byte *)0x0);
        iVar9 = iVar9 + 0x20;
        param_3 = param_3 + 1;
      } while (iVar9 < 0x100);
      local_24._1_1_ = (undefined1)((uint)local_2c >> 8);
      uVar3 = local_24._1_1_;
      local_24._2_1_ = (undefined1)((uint)local_2c >> 0x10);
      local_24._0_2_ = CONCAT11(local_24._2_1_,local_2c._3_1_);
      local_20._1_1_ = (undefined1)((uint)local_28 >> 8);
      local_20._2_1_ = (undefined1)((uint)local_28 >> 0x10);
      uVar2 = CONCAT11((byte)local_28,local_20._1_1_);
      local_20._0_2_ = CONCAT11(local_20._2_1_,local_28._3_1_);
      local_20 = CONCAT22(uVar2,(undefined2)local_20);
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
      local_24 = CONCAT13((char)local_2c,(undefined3)local_24);
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           ((((uint)(byte)((byte)local_28 >> 7) | local_20 * 2) ^ 0x19) & 0x3f) * 4)
                 | *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5800) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x74000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x700) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffe2) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x24) >> 2 & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffb) & 0x3f]);
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xfffffffc) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x200) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x5c0000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff7) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff7) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xfffffffc) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff8) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x18000000) >> 0x1a]);
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 0x1e) & 0x3f) * 4)
                 | *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x24000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x1800) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5000000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x440) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff7) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffffa) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[~(uVar7 >> 0x1a) & 0x3f]);
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xfffffff1) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x1c00) >> 10 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x5c0) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffffe) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 8) >> 2 & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x50000000) >> 0x1a]);
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xffffffe5) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x5c000) >> 0xe & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x2000) >> 10 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x6400000) >> 0x16 & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe6) & 0x3f] |
                 *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffe1) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff6) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff6) & 0x3f) * 4));
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_24 >> 0x1f | local_24 * 2) ^ 0x16) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x4800000) >> 0x16 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xffffffeb) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffe8) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffea) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x74000000) >> 0x1a]);
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 0x17) & 0x3f) * 4)
                 | *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x400) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x78) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x480000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffe4) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffec) & 0x3f] |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffe9) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + (~(uVar7 >> 0x16) & 0x3f) * 4));
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_24 >> 0x1f | local_24 * 2) ^ 3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5c00) >> 10 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x2c) >> 2 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffff6) & 0x3f] |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff0) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + (~(uVar7 >> 0x12) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((local_24 >> 1 & 0xfc00000) >> 0x16) * 4));
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xffffffe6) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x280) >> 6 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x34) >> 2 & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff9) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffffe) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x7000) >> 10 & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x60000000) >> 0x1a]);
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_24 >> 0x1f | local_24 * 2) ^ 0xe) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x3c00000) >> 0x16 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x200) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffe6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff6) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff2) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x7400) >> 10 & 0x3f) * 4));
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 0x1b) & 0x3f) * 4)
                 | *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x4c00) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x6c000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0xc0) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x740000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x4c) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffc) & 0x3f]);
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xffffffe9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x2c00) >> 10 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x7400000) >> 0x16 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 4) >> 2 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + (~(uVar7 >> 6) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x6c000000) >> 0x1a]);
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      local_24 = local_24 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_20 >> 0x1f | local_20 * 2) ^ 0xffffffe2) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffed) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff9) & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffff9) & 0x3f] |
                 *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x78000) >> 0xe & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff5) & 0x3f) * 4) |
                 *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x2000) >> 10 & 0x3f) * 4));
      uVar7 = local_24 << 0x1f | local_24 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 +
                           (((local_24 >> 0x1f | local_24 * 2) ^ 0xfffffff6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x200) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x2c0000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffe3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x4c000) >> 0xe & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x3c000000) >> 0x1a]);
      uVar7 = local_20 << 0x1f | local_20 >> 1;
      uVar7 = local_24 ^
              (*(uint *)(&DAT_00cbef70 + (((local_20 >> 0x1f | local_20 * 2) ^ 0x10) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x500) >> 6 & 0x3f) * 4) |
              *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xfffffff3) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffffb) & 0x3f) * 4) |
              (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x3c000000) >> 0x1a]);
      uVar8 = uVar7 << 0x1f | uVar7 >> 1;
      local_20 = local_20 ^
                 (*(uint *)(&DAT_00cbef70 + (((uVar7 >> 0x1f | uVar7 * 2) ^ 0xffffffe0) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbed70 + ((uVar8 ^ 0x6c0) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar8 >> 0x12 ^ 0xffffffef) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar8 >> 2 ^ 0xffffffe9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar8 >> 10 ^ 0xfffffff0) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + (~(uVar8 >> 0x16) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar8 ^ 0x24000) >> 0xe & 0x3f) * 4) |
                 (uint)(&PTR_DAT_00cbe870)[(uVar8 ^ 0x4000000) >> 0x1a]);
      local_24._3_1_ = (undefined1)(local_20 >> 0x18);
      local_24._0_1_ = (byte)local_20;
      bVar1 = (byte)local_24;
      param_3._3_1_ = (undefined1)(uVar7 >> 0x18);
      local_24._2_1_ = (undefined1)(local_20 >> 0x10);
      local_24._1_1_ = (undefined1)(local_20 >> 8);
      uVar3 = local_24._1_1_;
      local_20._2_1_ = (undefined1)(uVar7 >> 0x10);
      local_24._0_2_ = CONCAT11(local_24._2_1_,local_24._3_1_);
      local_20._1_1_ = (undefined1)(uVar7 >> 8);
      uVar4 = local_20._1_1_;
      local_24._0_3_ = CONCAT12(uVar3,(undefined2)local_24);
      local_24 = CONCAT13(bVar1,(undefined3)local_24);
      local_20._0_2_ = CONCAT11(local_20._2_1_,param_3._3_1_);
      local_20 = CONCAT13((char)uVar7,CONCAT12(uVar4,(undefined2)local_20));
      local_2c = local_24;
      local_28 = local_20;
      local_34 = 0;
      local_30 = 0;
      pbVar6 = (byte *)&local_24;
      iVar9 = 0;
      do {
        local_8 = (byte *)&local_34;
        bVar1 = *pbVar6;
        param_3 = &DAT_00cbf870 + ((uint)(bVar1 >> 4) + iVar9) * 8;
        local_18 = ((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80;
        local_10 = 8;
        do {
          *local_8 = *local_8 | param_3[local_18] | *param_3;
          pbVar10 = local_c;
          local_8 = local_8 + 1;
          param_3 = param_3 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        iVar9 = iVar9 + 0x20;
        pbVar6 = pbVar6 + 1;
      } while (iVar9 < 0x100);
      bVar1 = local_c[local_1c];
      local_c = local_c + 1;
      iVar9 = local_14 + -1;
      local_14 = iVar9;
      *pbVar10 = bVar1 ^ (byte)local_34;
      puVar11 = (undefined1 *)((int)&local_3c + 1);
      puVar12 = &local_3c;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      local_38 = CONCAT13(bVar1 ^ (byte)local_34,(undefined3)local_38);
    } while (iVar9 != 0);
  }
  return;
}

