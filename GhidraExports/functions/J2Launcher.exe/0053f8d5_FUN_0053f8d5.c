// FUN_0053f8d5 at 0053f8d5

undefined4 FUN_0053f8d5(int param_1,undefined4 *param_2,uint param_3,byte *param_4,uint *param_5)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  byte abStack_14 [4];
  undefined4 uStack_10;
  byte *pbStack_c;
  undefined4 uStack_8;
  
  if (param_3 <= *param_5) {
    FUN_009d869f();
    iVar9 = 0;
    *(undefined4 *)param_4 = *param_2;
    uStack_10 = (byte *)0x0;
    abStack_14[0] = 0;
    abStack_14[1] = 0;
    abStack_14[2] = 0;
    abStack_14[3] = 0;
    *(undefined4 *)(param_4 + 4) = param_2[1];
    pbVar10 = param_4;
    if (param_1 == 1) {
      do {
        bVar1 = *pbVar10;
        pbVar5 = abStack_14;
        pbVar6 = &DAT_00cbf070 + ((uint)(bVar1 >> 4) + iVar9) * 8;
        uStack_8 = 8;
        do {
          *pbVar5 = *pbVar5 | pbVar6[((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80] | *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          uStack_8 = uStack_8 + -1;
        } while (uStack_8 != 0);
        iVar9 = iVar9 + 0x20;
        pbVar10 = pbVar10 + 1;
      } while (iVar9 < 0x100);
      uStack_1c._1_1_ = abStack_14[1];
      uStack_18._1_1_ = (undefined1)((uint)uStack_10 >> 8);
      uStack_1c._2_1_ = abStack_14[2];
      uVar2 = CONCAT11(abStack_14[0],uStack_1c._1_1_);
      uStack_1c._0_2_ = CONCAT11(uStack_1c._2_1_,abStack_14[3]);
      uStack_1c = CONCAT22(uVar2,(undefined2)uStack_1c);
      uStack_18._2_1_ = (undefined1)((uint)uStack_10 >> 0x10);
      uVar2 = CONCAT11((byte)uStack_10,uStack_18._1_1_);
      uStack_18._0_2_ = CONCAT11(uStack_18._2_1_,uStack_10._3_1_);
      uStack_18 = CONCAT22(uVar2,(undefined2)uStack_18);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            ((((uint)(byte)((byte)uStack_10 >> 7) | uStack_18 * 2) ^ 0x12) & 0x3f) *
                            4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe4) & 0x3f] |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffeb) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xfffffff2) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffffe) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff9) & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xfffffffb) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x640) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x18) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xfffffff6) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x28000) >> 0xe & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x74000000) >> 0x1a]);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffe1) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff8) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x68000000) >> 0x1a]);
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xfffffff4) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5800) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x7c000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffe3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffef) & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x700) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffec) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffffa) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x64000000) >> 0x1a]);
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0x13) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x4000) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffe9) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff3) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffffa) & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xffffffe9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x10) >> 2 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff2) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[~(uVar7 >> 0x1a) & 0x3f] |
                  *(uint *)(&DAT_00cbec70 + (~(uVar7 >> 10) & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xe) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x2000) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x2c000000) >> 0x1a]);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 + (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 2) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x14000) >> 0xe & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5c00000) >> 0x16 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffe2) & 0x3f) * 4) |
                    (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffed) & 0x3f] |
                    *(uint *)(&DAT_00cbee70 + (~(uVar7 >> 2) & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5c00) >> 10 & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0x1d) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x380) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x7c0000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff1) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x14) >> 2 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x10000000) >> 0x1a]);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 + (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 2) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x6c) >> 2 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                    (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffff7) & 0x3f] |
                    *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff5) & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbed70 + (~(uVar7 >> 6) & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x6000) >> 10 & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xffffffeb) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x34000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x280) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x50) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffffc) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + (~(uVar7 >> 10) & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xe) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffe7) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffe5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff9) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x18000000) >> 0x1a]);
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xfffffff2) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x4400000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x3c) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffee) & 0x3f] |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5c00) >> 10 & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uVar7 = uStack_1c ^
              (*(uint *)(&DAT_00cbef70 +
                        (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xffffffe9) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x700) >> 6 & 0x3f) * 4) |
              *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5800000) >> 0x16 & 0x3f) * 4) |
              *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x2c0000) >> 0x12 & 0x3f) * 4) |
              (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe4) & 0x3f] |
              *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff1) & 0x3f) * 4));
      uVar8 = uVar7 << 0x1f | uVar7 >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 + (((uVar7 >> 0x1f | uVar7 * 2) ^ 0x1c) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar8 ^ 0x6000) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar8 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar8 >> 0x12 ^ 0xfffffff3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar8 ^ 0x78000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar8 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar8 >> 2 ^ 0xfffffffb) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar8 ^ 0x7c000000) >> 0x1a]);
      uStack_1c._3_1_ = (undefined1)(uStack_18 >> 0x18);
      uStack_1c._0_1_ = (byte)uStack_18;
      bVar1 = (byte)uStack_1c;
      uStack_1c._2_1_ = (undefined1)(uStack_18 >> 0x10);
      uStack_8 = uVar7;
      uStack_1c._1_1_ = (undefined1)(uStack_18 >> 8);
      uVar3 = uStack_1c._1_1_;
      uStack_1c._0_2_ = CONCAT11(uStack_1c._2_1_,uStack_1c._3_1_);
      uStack_8._3_1_ = (undefined1)(uVar7 >> 0x18);
      uStack_18._2_1_ = (undefined1)(uVar7 >> 0x10);
      uStack_18._1_1_ = (undefined1)(uVar7 >> 8);
      uVar4 = uStack_18._1_1_;
      uStack_18._0_2_ = CONCAT11(uStack_18._2_1_,uStack_8._3_1_);
      uStack_1c._0_3_ = CONCAT12(uVar3,(undefined2)uStack_1c);
      uStack_1c = CONCAT13(bVar1,(undefined3)uStack_1c);
      uStack_18._0_3_ = CONCAT12(uVar4,(undefined2)uStack_18);
      uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
      iVar9 = 0;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      pbVar10 = (byte *)&uStack_1c;
      do {
        bVar1 = *pbVar10;
        uStack_10 = (byte *)(((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80);
        pbStack_c = param_4;
        pbVar5 = &DAT_00cbf870 + ((uint)(bVar1 >> 4) + iVar9) * 8;
        uStack_8 = 8;
        pbVar6 = param_4;
        do {
          *pbVar6 = *pbVar6 | pbVar5[(int)uStack_10] | *pbVar5;
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
          uStack_8 = uStack_8 + -1;
        } while (uStack_8 != 0);
        iVar9 = iVar9 + 0x20;
        pbVar10 = pbVar10 + 1;
      } while (iVar9 < 0x100);
    }
    else {
      do {
        bVar1 = *pbVar10;
        pbVar5 = abStack_14;
        pbVar6 = &DAT_00cbf070 + ((uint)(bVar1 >> 4) + iVar9) * 8;
        uStack_8 = 8;
        do {
          *pbVar5 = *pbVar5 | pbVar6[((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80] | *pbVar6;
          pbVar5 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          uStack_8 = uStack_8 + -1;
        } while (uStack_8 != 0);
        iVar9 = iVar9 + 0x20;
        pbVar10 = pbVar10 + 1;
      } while (iVar9 < 0x100);
      uStack_1c._1_1_ = abStack_14[1];
      uVar3 = uStack_1c._1_1_;
      uStack_18._1_1_ = (undefined1)((uint)uStack_10 >> 8);
      uStack_1c._2_1_ = abStack_14[2];
      uStack_1c._0_2_ = CONCAT11(uStack_1c._2_1_,abStack_14[3]);
      uStack_18._2_1_ = (undefined1)((uint)uStack_10 >> 0x10);
      uVar2 = CONCAT11((byte)uStack_10,uStack_18._1_1_);
      uStack_18._0_2_ = CONCAT11(uStack_18._2_1_,uStack_10._3_1_);
      uStack_18 = CONCAT22(uVar2,(undefined2)uStack_18);
      uStack_1c._0_3_ = CONCAT12(uVar3,(undefined2)uStack_1c);
      uStack_1c = CONCAT13(abStack_14[0],(undefined3)uStack_1c);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = (*(uint *)(&DAT_00cbef70 +
                            ((((uint)(byte)((byte)uStack_10 >> 7) | uStack_18 * 2) ^ 0x1c) & 0x3f) *
                            4) | *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x6000) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x78000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffffb) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x7c000000) >> 0x1a]) ^ uStack_1c;
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xffffffe9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x700) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5800000) >> 0x16 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x2c0000) >> 0x12 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe4) & 0x3f] |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff1) & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xfffffff2) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5c00) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x4400000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x3c0) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x3c) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xffffffe7) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffee) & 0x3f] |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffed) & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xe) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x380000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xffffffe7) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffe5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffeb) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff9) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x18000000) >> 0x1a]);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xffffffeb) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x34000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x280) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x50) >> 2 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffe5) & 0x3f] |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffffc) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + (~(uVar7 >> 10) & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 + (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 2) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x6c) >> 2 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x1c0000) >> 0x12 & 0x3f) * 4) |
                    (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffff7) & 0x3f] |
                    *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff5) & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbed70 + (~(uVar7 >> 6) & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x6000) >> 10 & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0x1d) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x380) >> 6 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x7c0000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffff5) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff1) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x14) >> 2 & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x10000000) >> 0x1a]);
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 + (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 2) & 0x3f) * 4)
                  | *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5c00) >> 10 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x14000) >> 0xe & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x5c00000) >> 0x16 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x3c0000) >> 0x12 & 0x3f) * 4) |
                    *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffe2) & 0x3f) * 4) |
                    (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xffffffed) & 0x3f] |
                    *(uint *)(&DAT_00cbee70 + (~(uVar7 >> 2) & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xe) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x2000) >> 10 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x2c000000) >> 0x1a]);
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xffffffe9) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x10) >> 2 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff2) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x68000) >> 0xe & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[~(uVar7 >> 0x1a) & 0x3f] |
                  *(uint *)(&DAT_00cbec70 + (~(uVar7 >> 10) & 0x3f) * 4));
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0x13) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffe9) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff2) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff2) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffffa) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x4000) >> 10 & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xfffffffd) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x700) >> 6 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 ^ 0x600000) >> 0x12 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffe6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffec) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xfffffffa) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffffa) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x64000000) >> 0x1a]);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uStack_1c = uStack_1c ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xfffffff4) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbe970 + ((uVar7 ^ 0x2800000) >> 0x16 & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xffffffe3) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
                   (uint)(&PTR_DAT_00cbe870)[(uVar7 >> 0x1a ^ 0xfffffffb) & 0x3f] |
                   *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xffffffef) & 0x3f) * 4) |
                   *(uint *)(&DAT_00cbec70 + ((uVar7 ^ 0x5800) >> 10 & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x7c000) >> 0xe & 0x3f) * 4));
      uVar7 = uStack_1c << 0x1f | uStack_1c >> 1;
      uStack_18 = uStack_18 ^
                  (*(uint *)(&DAT_00cbef70 +
                            (((uStack_1c >> 0x1f | uStack_1c * 2) ^ 0xffffffed) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xffffffe1) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffea) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff4) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbeb70 + ((uVar7 >> 0xe ^ 0xfffffff6) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbed70 + ((uVar7 >> 6 ^ 0xfffffff5) & 0x3f) * 4) |
                  *(uint *)(&DAT_00cbee70 + ((uVar7 >> 2 ^ 0xfffffff8) & 0x3f) * 4) |
                  (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x68000000) >> 0x1a]);
      uVar7 = uStack_18 << 0x1f | uStack_18 >> 1;
      uVar7 = uStack_1c ^
              (*(uint *)(&DAT_00cbef70 +
                        (((uStack_18 >> 0x1f | uStack_18 * 2) ^ 0xfffffffb) & 0x3f) * 4) |
               *(uint *)(&DAT_00cbed70 + ((uVar7 ^ 0x640) >> 6 & 0x3f) * 4) |
               *(uint *)(&DAT_00cbe970 + ((uVar7 >> 0x16 ^ 0xffffffee) & 0x3f) * 4) |
               *(uint *)(&DAT_00cbea70 + ((uVar7 >> 0x12 ^ 0xfffffff0) & 0x3f) * 4) |
               *(uint *)(&DAT_00cbee70 + ((uVar7 ^ 0x18) >> 2 & 0x3f) * 4) |
               *(uint *)(&DAT_00cbec70 + ((uVar7 >> 10 ^ 0xfffffff6) & 0x3f) * 4) |
               *(uint *)(&DAT_00cbeb70 + ((uVar7 ^ 0x28000) >> 0xe & 0x3f) * 4) |
              (uint)(&PTR_DAT_00cbe870)[(uVar7 ^ 0x74000000) >> 0x1a]);
      uVar8 = uVar7 << 0x1f | uVar7 >> 1;
      uVar8 = uStack_18 ^
              (*(uint *)(&DAT_00cbef70 + (((uVar7 >> 0x1f | uVar7 * 2) ^ 0x12) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbe970 + ((uVar8 ^ 0x5400000) >> 0x16 & 0x3f) * 4) |
              (uint)(&PTR_DAT_00cbe870)[(uVar8 >> 0x1a ^ 0xffffffe4) & 0x3f] |
              *(uint *)(&DAT_00cbed70 + ((uVar8 >> 6 ^ 0xffffffeb) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbeb70 + ((uVar8 >> 0xe ^ 0xfffffff4) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbec70 + ((uVar8 >> 10 ^ 0xfffffff2) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbea70 + ((uVar8 >> 0x12 ^ 0xfffffffe) & 0x3f) * 4) |
              *(uint *)(&DAT_00cbee70 + ((uVar8 >> 2 ^ 0xfffffff9) & 0x3f) * 4));
      uStack_1c._3_1_ = (undefined1)(uVar8 >> 0x18);
      uStack_1c._2_1_ = (undefined1)(uVar8 >> 0x10);
      uStack_1c._1_1_ = (undefined1)(uVar8 >> 8);
      uVar3 = uStack_1c._1_1_;
      uStack_1c._0_2_ = CONCAT11(uStack_1c._2_1_,uStack_1c._3_1_);
      uStack_18._3_1_ = (undefined1)(uVar7 >> 0x18);
      uStack_1c._0_3_ = CONCAT12(uVar3,(undefined2)uStack_1c);
      uStack_1c = CONCAT13((char)uVar8,(undefined3)uStack_1c);
      uStack_18._0_1_ = (undefined1)uVar7;
      uVar3 = (undefined1)uStack_18;
      uStack_18._2_1_ = (undefined1)(uVar7 >> 0x10);
      uStack_18._1_1_ = (undefined1)(uVar7 >> 8);
      uVar4 = uStack_18._1_1_;
      uStack_18._0_2_ = CONCAT11(uStack_18._2_1_,uStack_18._3_1_);
      uStack_18._0_3_ = CONCAT12(uVar4,(undefined2)uStack_18);
      uStack_18 = CONCAT13(uVar3,(undefined3)uStack_18);
      iVar9 = 0;
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      pbVar10 = (byte *)&uStack_1c;
      do {
        bVar1 = *pbVar10;
        pbStack_c = (byte *)(((bVar1 & 0xf) - (uint)(bVar1 >> 4)) * 8 + 0x80);
        uStack_10 = param_4;
        pbVar5 = &DAT_00cbf870 + ((uint)(bVar1 >> 4) + iVar9) * 8;
        uStack_8 = 8;
        pbVar6 = param_4;
        do {
          *pbVar6 = *pbVar6 | pbVar5[(int)pbStack_c] | *pbVar5;
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
          uStack_8 = uStack_8 + -1;
        } while (uStack_8 != 0);
        iVar9 = iVar9 + 0x20;
        pbVar10 = pbVar10 + 1;
      } while (iVar9 < 0x100);
    }
    *param_5 = param_3;
    FUN_009d86c8();
    return 0;
  }
  return 3;
}

