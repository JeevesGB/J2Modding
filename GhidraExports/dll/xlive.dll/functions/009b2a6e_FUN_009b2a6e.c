// FUN_009b2a6e at 009b2a6e

uint __fastcall FUN_009b2a6e(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 9);
  return (uVar1 << 0x10 | uVar1 & 0xff00) << 8 | (uint)*(byte *)(*param_1 + 0xc) |
         uVar1 >> 8 & 0xff00;
}

