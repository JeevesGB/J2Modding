// FUN_009a9c5e at 009a9c5e

void FUN_009a9c5e(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *param_2 << 4 | *param_2 >> 0x1c;
  uVar2 = (uVar1 ^ param_2[1]) & 0xf0f0f0f0;
  uVar1 = uVar1 ^ uVar2;
  uVar2 = param_2[1] ^ uVar2;
  uVar2 = uVar2 << 0x14 | uVar2 >> 0xc;
  uVar5 = (uVar2 ^ uVar1) & 0xfff0000f;
  uVar2 = uVar2 ^ uVar5;
  uVar1 = uVar1 ^ uVar5;
  uVar2 = uVar2 << 0xe | uVar2 >> 0x12;
  uVar5 = (uVar2 ^ uVar1) & 0x33333333;
  uVar2 = uVar2 ^ uVar5;
  uVar1 = uVar1 ^ uVar5;
  uVar1 = uVar1 << 0x16 | uVar1 >> 10;
  uVar5 = (uVar1 ^ uVar2) & 0x3fc03fc;
  uVar1 = uVar1 ^ uVar5;
  uVar2 = uVar2 ^ uVar5;
  uVar1 = uVar1 << 9 | uVar1 >> 0x17;
  uVar5 = (uVar1 ^ uVar2) & 0xaaaaaaaa;
  uVar1 = uVar1 ^ uVar5;
  uVar2 = uVar2 ^ uVar5;
  uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
  if (param_4 != 0) {
    uVar3 = (*param_1 ^ uVar1) & 0xfcfcfcfc;
    uVar4 = (param_1[1] ^ uVar1) & 0xcfcfcfcf;
    uVar5 = uVar4 >> 4;
    uVar4 = uVar2 ^ *(uint *)(&DAT_0048b3d0 + ((*param_1 ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar3 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar5 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar5 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar3 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar5 | uVar4 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar3 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar5 & 0xff0000) >> 0x10));
    uVar5 = (param_1[2] ^ uVar4) & 0xfcfcfcfc;
    uVar3 = (param_1[3] ^ uVar4) & 0xcfcfcfcf;
    uVar2 = uVar3 >> 4;
    uVar3 = uVar1 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[2] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar2 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar2 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar2 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar2 & 0xff0000) >> 0x10));
    uVar2 = (param_1[4] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_1[5] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[4] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[6] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_1[7] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[6] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[8] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_1[9] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[8] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[10] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_1[0xb] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[10] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0xc] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_1[0xd] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0xc] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0xe] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_1[0xf] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0xe] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x10] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_1[0x11] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x10] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x12] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_1[0x13] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x12] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x14] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_1[0x15] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x14] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x16] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_1[0x17] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x16] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x18] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_1[0x19] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar6 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x18] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x1a] ^ uVar6) & 0xfcfcfcfc;
    uVar5 = (param_1[0x1b] ^ uVar6) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x1a] ^ uVar6) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x1c] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_1[0x1d] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar5 = uVar6 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x1c] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_1[0x1e] ^ uVar5) & 0xfcfcfcfc;
    uVar3 = (param_1[0x1f] ^ uVar5) & 0xcfcfcfcf;
    uVar1 = uVar3 >> 4;
    uVar1 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x1e] ^ uVar5) & 0xfc)) ^
            *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
    uVar3 = uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f;
    uVar1 = (uVar5 ^ uVar3) & 0xaaaaaaaa;
    uVar5 = uVar5 ^ uVar1;
    uVar3 = uVar3 ^ uVar1;
    uVar1 = uVar5 << 0x17 | uVar5 >> 9;
    uVar2 = (uVar1 ^ uVar3) & 0x3fc03fc;
    uVar1 = uVar1 ^ uVar2;
    uVar3 = uVar3 ^ uVar2;
    uVar1 = uVar1 << 10 | uVar1 >> 0x16;
    uVar2 = (uVar1 ^ uVar3) & 0x33333333;
    uVar1 = uVar1 ^ uVar2;
    uVar3 = uVar3 ^ uVar2;
    uVar2 = uVar3 << 0x12 | uVar3 >> 0xe;
    uVar5 = (uVar2 ^ uVar1) & 0xfff0000f;
    uVar2 = uVar2 ^ uVar5;
    uVar1 = uVar1 ^ uVar5;
    uVar2 = uVar2 << 0xc | uVar2 >> 0x14;
    uVar5 = (uVar2 ^ uVar1) & 0xf0f0f0f0;
    *param_3 = (uVar1 ^ uVar5) >> 4 | uVar1 << 0x1c;
    param_3[1] = uVar2 ^ uVar5;
    return;
  }
  uVar3 = (param_1[0x1e] ^ uVar1) & 0xfcfcfcfc;
  uVar4 = (param_1[0x1f] ^ uVar1) & 0xcfcfcfcf;
  uVar5 = uVar4 >> 4;
  uVar4 = uVar2 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x1e] ^ uVar1) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar3 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar5 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar5 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar3 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar5 | uVar4 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar3 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar5 & 0xff0000) >> 0x10));
  uVar5 = (param_1[0x1c] ^ uVar4) & 0xfcfcfcfc;
  uVar3 = (param_1[0x1d] ^ uVar4) & 0xcfcfcfcf;
  uVar2 = uVar3 >> 4;
  uVar3 = uVar1 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x1c] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar5 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar2 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar2 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar5 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar2 | uVar3 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar5 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar2 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0x1a] ^ uVar3) & 0xfcfcfcfc;
  uVar5 = (param_1[0x1b] ^ uVar3) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x1a] ^ uVar3) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0x18] ^ uVar4) & 0xfcfcfcfc;
  uVar5 = (param_1[0x19] ^ uVar4) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x18] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0x16] ^ uVar3) & 0xfcfcfcfc;
  uVar5 = (param_1[0x17] ^ uVar3) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x16] ^ uVar3) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0x14] ^ uVar4) & 0xfcfcfcfc;
  uVar5 = (param_1[0x15] ^ uVar4) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x14] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0x12] ^ uVar3) & 0xfcfcfcfc;
  uVar5 = (param_1[0x13] ^ uVar3) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x12] ^ uVar3) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0x10] ^ uVar4) & 0xfcfcfcfc;
  uVar5 = (param_1[0x11] ^ uVar4) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0x10] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0xe] ^ uVar3) & 0xfcfcfcfc;
  uVar5 = (param_1[0xf] ^ uVar3) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0xe] ^ uVar3) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[0xc] ^ uVar4) & 0xfcfcfcfc;
  uVar5 = (param_1[0xd] ^ uVar4) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[0xc] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[10] ^ uVar3) & 0xfcfcfcfc;
  uVar5 = (param_1[0xb] ^ uVar3) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar4 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[10] ^ uVar3) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[8] ^ uVar4) & 0xfcfcfcfc;
  uVar5 = (param_1[9] ^ uVar4) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar3 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[8] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[6] ^ uVar3) & 0xfcfcfcfc;
  uVar5 = (param_1[7] ^ uVar3) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar6 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[6] ^ uVar3) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[4] ^ uVar6) & 0xfcfcfcfc;
  uVar5 = (param_1[5] ^ uVar6) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar4 = uVar3 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[4] ^ uVar6) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (param_1[2] ^ uVar4) & 0xfcfcfcfc;
  uVar5 = (param_1[3] ^ uVar4) & 0xcfcfcfcf;
  uVar1 = uVar5 >> 4;
  uVar5 = uVar6 ^ *(uint *)(&DAT_0048b3d0 + ((param_1[2] ^ uVar4) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar2 = (*param_1 ^ uVar5) & 0xfcfcfcfc;
  uVar3 = (param_1[1] ^ uVar5) & 0xcfcfcfcf;
  uVar1 = uVar3 >> 4;
  uVar1 = uVar4 ^ *(uint *)(&DAT_0048b3d0 + ((*param_1 ^ uVar5) & 0xfc)) ^
          *(uint *)(&DAT_0048b5d0 + (uVar2 >> 8 & 0xff)) ^ *(uint *)(&DAT_0048b4d0 + (uVar1 & 0xff))
          ^ *(uint *)(&DAT_0048b6d0 + ((uVar1 & 0xff00) >> 8)) ^
          *(uint *)(&DAT_0048b9d0 + (uVar2 >> 0x18)) ^
          *(uint *)(&DAT_0048bad0 + ((uVar1 | uVar3 << 0x1c) >> 0x18)) ^
          *(uint *)(&DAT_0048b7d0 + (uVar2 >> 0x10 & 0xff)) ^
          *(uint *)(&DAT_0048b8d0 + ((uVar1 & 0xff0000) >> 0x10));
  uVar3 = uVar1 >> 1 | (uint)((uVar1 & 1) != 0) << 0x1f;
  uVar1 = (uVar5 ^ uVar3) & 0xaaaaaaaa;
  uVar5 = uVar5 ^ uVar1;
  uVar3 = uVar3 ^ uVar1;
  uVar1 = uVar5 << 0x17 | uVar5 >> 9;
  uVar2 = (uVar1 ^ uVar3) & 0x3fc03fc;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar3 ^ uVar2;
  uVar1 = uVar1 << 10 | uVar1 >> 0x16;
  uVar2 = (uVar1 ^ uVar3) & 0x33333333;
  uVar1 = uVar1 ^ uVar2;
  uVar3 = uVar3 ^ uVar2;
  uVar2 = uVar3 << 0x12 | uVar3 >> 0xe;
  uVar5 = (uVar2 ^ uVar1) & 0xfff0000f;
  uVar2 = uVar2 ^ uVar5;
  uVar1 = uVar1 ^ uVar5;
  uVar2 = uVar2 << 0xc | uVar2 >> 0x14;
  uVar5 = (uVar2 ^ uVar1) & 0xf0f0f0f0;
  *param_3 = (uVar1 ^ uVar5) >> 4 | uVar1 << 0x1c;
  param_3[1] = uVar2 ^ uVar5;
  return;
}

