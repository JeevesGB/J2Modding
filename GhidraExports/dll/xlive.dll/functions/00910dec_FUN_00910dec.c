// FUN_00910dec at 00910dec

undefined4 FUN_00910dec(ushort param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 < 0x30) || (0x39 < param_1)) && ((param_1 < 0x61 || (0x7a < param_1)))) &&
     (((param_1 < 0x41 || (0x5a < param_1)) && (param_1 != 0x5f)))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

