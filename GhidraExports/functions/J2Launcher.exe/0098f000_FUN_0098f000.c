// FUN_0098f000 at 0098f000

void FUN_0098f000(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *param_1 << 4 | *param_1 >> 0x1c;
  uVar2 = (uVar1 ^ param_1[1]) & 0xf0f0f0f0;
  uVar1 = uVar1 ^ uVar2;
  uVar2 = param_1[1] ^ uVar2;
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
  if (param_3 == 0) {
    uVar3 = (param_2[0x1e] ^ uVar1) & 0xfcfcfcfc;
    uVar4 = (param_2[0x1f] ^ uVar1) & 0xcfcfcfcf;
    uVar5 = uVar4 >> 4;
    uVar4 = uVar2 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1e] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar3 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar5 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar5 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar3 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar5 | uVar4 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar3 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar5 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x1c] ^ uVar4) & 0xfcfcfcfc;
    uVar3 = (param_2[0x1d] ^ uVar4) & 0xcfcfcfcf;
    uVar2 = uVar3 >> 4;
    uVar3 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1c] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar2 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar2 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar2 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar2 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x1a] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0x1b] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1a] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x18] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0x19] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x18] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x16] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0x17] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x16] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x14] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0x15] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x14] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x12] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0x13] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x12] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x10] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0x11] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x10] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0xe] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0xf] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xe] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0xc] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0xd] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xc] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[10] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0xb] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[10] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[8] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[9] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[8] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[6] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[7] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar6 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[6] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[4] ^ uVar6) & 0xfcfcfcfc;
    uVar5 = (param_2[5] ^ uVar6) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[4] ^ uVar6) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[2] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[3] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar5 = uVar6 ^ *(uint *)(&DAT_00c9d430 + ((param_2[2] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (*param_2 ^ uVar5) & 0xfcfcfcfc;
    uVar3 = (param_2[1] ^ uVar5) & 0xcfcfcfcf;
    uVar1 = uVar3 >> 4;
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((*param_2 ^ uVar5) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
  }
  else {
    uVar3 = (*param_2 ^ uVar1) & 0xfcfcfcfc;
    uVar4 = (param_2[1] ^ uVar1) & 0xcfcfcfcf;
    uVar5 = uVar4 >> 4;
    uVar4 = uVar2 ^ *(uint *)(&DAT_00c9d430 + ((*param_2 ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar3 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar5 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar5 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar3 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar5 | uVar4 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar3 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar5 & 0xff0000) >> 0x10));
    uVar5 = (param_2[2] ^ uVar4) & 0xfcfcfcfc;
    uVar3 = (param_2[3] ^ uVar4) & 0xcfcfcfcf;
    uVar2 = uVar3 >> 4;
    uVar3 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[2] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar2 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar2 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar2 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar2 & 0xff0000) >> 0x10));
    uVar2 = (param_2[4] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[5] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[4] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[6] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[7] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[6] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[8] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[9] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[8] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[10] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0xb] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[10] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0xc] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0xd] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xc] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0xe] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0xf] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xe] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x10] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0x11] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x10] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x12] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0x13] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x12] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x14] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0x15] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x14] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x16] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0x17] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x16] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x18] ^ uVar3) & 0xfcfcfcfc;
    uVar5 = (param_2[0x19] ^ uVar3) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar6 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x18] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x1a] ^ uVar6) & 0xfcfcfcfc;
    uVar5 = (param_2[0x1b] ^ uVar6) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar4 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1a] ^ uVar6) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x1c] ^ uVar4) & 0xfcfcfcfc;
    uVar5 = (param_2[0x1d] ^ uVar4) & 0xcfcfcfcf;
    uVar1 = uVar5 >> 4;
    uVar5 = uVar6 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1c] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar5 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x1e] ^ uVar5) & 0xfcfcfcfc;
    uVar3 = (param_2[0x1f] ^ uVar5) & 0xcfcfcfcf;
    uVar1 = uVar3 >> 4;
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1e] ^ uVar5) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar1 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar1 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar1 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar1 & 0xff0000) >> 0x10));
  }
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
  *param_1 = (uVar1 ^ uVar5) >> 4 | uVar1 << 0x1c;
  param_1[1] = uVar2 ^ uVar5;
  return;
}

