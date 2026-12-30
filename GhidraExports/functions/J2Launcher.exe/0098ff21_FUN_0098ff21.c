// FUN_0098ff21 at 0098ff21

void FUN_0098ff21(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *param_1 << 3 | *param_1 >> 0x1d;
  uVar5 = param_1[1] << 3 | param_1[1] >> 0x1d;
  if (param_3 == 0) {
    uVar1 = (param_2[0x1e] ^ uVar4) & 0xfcfcfcfc;
    uVar3 = (param_2[0x1f] ^ uVar4) & 0xcfcfcfcf;
    uVar2 = uVar3 >> 4;
    uVar3 = uVar5 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1e] ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar1 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar2 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar2 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar1 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar2 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar1 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar2 & 0xff0000) >> 0x10));
    uVar2 = (param_2[0x1c] ^ uVar3) & 0xfcfcfcfc;
    uVar1 = (param_2[0x1d] ^ uVar3) & 0xcfcfcfcf;
    uVar5 = uVar1 >> 4;
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1c] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar5 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar5 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar5 | uVar1 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar5 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x1a] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x1b] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1a] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x18] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x19] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x18] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x16] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x17] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x16] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x14] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x15] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x14] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x12] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x13] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x12] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x10] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x11] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x10] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0xe] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0xf] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xe] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0xc] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0xd] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xc] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[10] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0xb] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[10] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[8] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[9] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[8] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[6] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[7] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[6] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[4] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[5] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[4] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[2] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[3] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[2] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (*param_2 ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[1] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar4 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((*param_2 ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
  }
  else {
    uVar1 = (*param_2 ^ uVar4) & 0xfcfcfcfc;
    uVar3 = (param_2[1] ^ uVar4) & 0xcfcfcfcf;
    uVar2 = uVar3 >> 4;
    uVar3 = uVar5 ^ *(uint *)(&DAT_00c9d430 + ((*param_2 ^ uVar4) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar1 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar2 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar2 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar1 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar2 | uVar3 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar1 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar2 & 0xff0000) >> 0x10));
    uVar2 = (param_2[2] ^ uVar3) & 0xfcfcfcfc;
    uVar1 = (param_2[3] ^ uVar3) & 0xcfcfcfcf;
    uVar5 = uVar1 >> 4;
    uVar1 = uVar4 ^ *(uint *)(&DAT_00c9d430 + ((param_2[2] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar2 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar5 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar5 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar2 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar5 | uVar1 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar2 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar5 & 0xff0000) >> 0x10));
    uVar5 = (param_2[4] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[5] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[4] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[6] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[7] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[6] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[8] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[9] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[8] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[10] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0xb] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[10] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0xc] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0xd] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xc] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0xe] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0xf] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0xe] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x10] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x11] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x10] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x12] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x13] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x12] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x14] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x15] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x14] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x16] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x17] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x16] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x18] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x19] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x18] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x1a] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x1b] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar1 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1a] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x1c] ^ uVar1) & 0xfcfcfcfc;
    uVar2 = (param_2[0x1d] ^ uVar1) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar3 = uVar3 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1c] ^ uVar1) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
    uVar5 = (param_2[0x1e] ^ uVar3) & 0xfcfcfcfc;
    uVar2 = (param_2[0x1f] ^ uVar3) & 0xcfcfcfcf;
    uVar4 = uVar2 >> 4;
    uVar4 = uVar1 ^ *(uint *)(&DAT_00c9d430 + ((param_2[0x1e] ^ uVar3) & 0xfc)) ^
            *(uint *)(&DAT_00c9d630 + (uVar5 >> 8 & 0xff)) ^
            *(uint *)(&DAT_00c9d530 + (uVar4 & 0xff)) ^
            *(uint *)(&DAT_00c9d730 + ((uVar4 & 0xff00) >> 8)) ^
            *(uint *)(&DAT_00c9da30 + (uVar5 >> 0x18)) ^
            *(uint *)(&DAT_00c9db30 + ((uVar4 | uVar2 << 0x1c) >> 0x18)) ^
            *(uint *)(&DAT_00c9d830 + (uVar5 >> 0x10 & 0xff)) ^
            *(uint *)(&DAT_00c9d930 + ((uVar4 & 0xff0000) >> 0x10));
  }
  *param_1 = uVar3 >> 3 | uVar3 << 0x1d;
  param_1[1] = uVar4 >> 3 | uVar4 << 0x1d;
  return;
}

