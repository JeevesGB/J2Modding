// FUN_0098ec91 at 0098ec91

uint FUN_0098ec91(uint param_1)

{
  uint uVar1;
  
  if (param_1 >> 0x1c == 4) {
    uVar1 = 0x100000;
  }
  else if (param_1 >> 0x1c == 6) {
    uVar1 = 0x200000;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 | param_1;
}

