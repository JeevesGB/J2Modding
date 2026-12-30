// FUN_00990da4 at 00990da4

void FUN_00990da4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_1 << 4 | *param_1 >> 0x1c;
  uVar3 = (uVar2 ^ param_1[1]) & 0xf0f0f0f0;
  uVar2 = uVar2 ^ uVar3;
  uVar3 = param_1[1] ^ uVar3;
  uVar3 = uVar3 << 0x14 | uVar3 >> 0xc;
  uVar1 = (uVar3 ^ uVar2) & 0xfff0000f;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1;
  uVar1 = uVar3 << 0xe | uVar3 >> 0x12;
  uVar3 = (uVar1 ^ uVar2) & 0x33333333;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 ^ uVar3;
  uVar2 = uVar2 << 0x16 | uVar2 >> 10;
  uVar3 = (uVar2 ^ uVar1) & 0x3fc03fc;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 << 9 | uVar2 >> 0x17;
  uVar3 = (uVar2 ^ uVar1) & 0xaaaaaaaa;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3;
  param_1[1] = uVar1 >> 2 | uVar1 << 0x1e;
  *param_1 = uVar2 >> 3 | uVar2 << 0x1d;
  FUN_0098ff21(param_1,param_2,1);
  FUN_0098ff21(param_1,param_3,0);
  FUN_0098ff21(param_1,param_4,1);
  uVar1 = param_1[1] << 2 | param_1[1] >> 0x1e;
  uVar2 = *param_1 << 3 | *param_1 >> 0x1d;
  uVar3 = (uVar2 ^ uVar1) & 0xaaaaaaaa;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 << 0x17 | uVar2 >> 9;
  uVar3 = (uVar2 ^ uVar1) & 0x3fc03fc;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3;
  uVar2 = uVar2 << 10 | uVar2 >> 0x16;
  uVar3 = (uVar2 ^ uVar1) & 0x33333333;
  uVar2 = uVar2 ^ uVar3;
  uVar1 = uVar1 ^ uVar3;
  uVar3 = uVar1 << 0x12 | uVar1 >> 0xe;
  uVar1 = (uVar3 ^ uVar2) & 0xfff0000f;
  uVar3 = uVar3 ^ uVar1;
  uVar2 = uVar2 ^ uVar1;
  uVar3 = uVar3 << 0xc | uVar3 >> 0x14;
  uVar1 = (uVar3 ^ uVar2) & 0xf0f0f0f0;
  *param_1 = (uVar2 ^ uVar1) >> 4 | uVar2 << 0x1c;
  param_1[1] = uVar3 ^ uVar1;
  return;
}

