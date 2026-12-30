// FUN_009b2a44 at 009b2a44

uint __fastcall FUN_009b2a44(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 0x11);
  return (uVar1 << 0x10 | uVar1 & 0xff00) << 8 | (uint)*(byte *)(*param_1 + 0x14) |
         uVar1 >> 8 & 0xff00;
}

