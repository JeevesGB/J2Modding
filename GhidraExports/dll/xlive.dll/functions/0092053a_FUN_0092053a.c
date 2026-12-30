// FUN_0092053a at 0092053a

uint FUN_0092053a(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar1 = FUN_0055efc2();
    uVar2 = FUN_0055efc2();
    uVar3 = FUN_0055efc2();
    param_1 = uVar3 & 0xff | ((uVar1 & 0xff | (param_1 >> 0x18) << 8) << 8 | uVar2 & 0xff) << 8;
  }
  return param_1;
}

