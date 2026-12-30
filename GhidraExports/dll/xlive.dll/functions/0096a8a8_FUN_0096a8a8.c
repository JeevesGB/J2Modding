// FUN_0096a8a8 at 0096a8a8

int FUN_0096a8a8(uint *param_1,undefined4 *param_2,int param_3,undefined4 param_4,
                undefined4 *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_5;
  if (param_3 == 5) {
    iVar3 = FUN_00969d6a(CONCAT11((char)(short)*param_1,(char)((ushort)(short)*param_1 >> 8)),
                         &param_1);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    iVar3 = FUN_0093cfa8(param_5,param_1);
    if (-1 < iVar3) {
      *param_2 = 2;
      return 0;
    }
    return iVar3;
  }
  if (param_3 == 7) {
    uVar1 = *param_1;
    iVar3 = FUN_00969d9a(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18,param_5 + 1,0xc);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 7;
  }
  else {
    if (param_3 != 8) {
      iVar3 = FUN_0093edb0(param_1,param_2,param_3,param_5);
      return iVar3;
    }
    uVar1 = *param_1;
    iVar3 = FUN_00969d9a(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18,param_5 + 1,0x10);
    if (iVar3 == 0) {
      return -0x7fcffff3;
    }
    *puVar2 = 8;
  }
  *param_2 = 4;
  return 0;
}

