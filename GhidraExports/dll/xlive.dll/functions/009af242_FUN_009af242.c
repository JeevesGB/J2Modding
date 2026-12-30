// FUN_009af242 at 009af242

uint FUN_009af242(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0x3ffff) >> 0xb) << 0x18 | param_1 & 0x7ff;
  if (param_2 != 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  return uVar1;
}

