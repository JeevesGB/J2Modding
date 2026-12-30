// FUN_005478a7 at 005478a7

int FUN_005478a7(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = ((param_1 % 0x23ab1) * 100 + 0x4b) / 0x37bb49;
  uVar2 = param_1 % 0x23ab1 + uVar1 * -0x8eac;
  return ((uVar2 % 0x5b5) * 100 + 0x4b) / 0x8ead +
         ((uVar1 + (param_1 / 0x23ab1) * 4) * 0x19 + uVar2 / 0x5b5) * 4;
}

