// FUN_004d5115 at 004d5115

uint FUN_004d5115(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (((int)param_1 < 0) && (uVar1 = param_1 & 0xffff, (param_1 & 0x1fff0000) != 0x70000)) {
    uVar1 = 0x65b;
  }
  return uVar1;
}

