// FUN_009af213 at 009af213

uint FUN_009af213(uint param_1,int param_2,uint param_3)

{
  return (param_2 << 7 | param_3) << 0x12 | (param_1 >> 0x18 & 0x7f) << 0xb | param_1 & 0xffffff;
}

