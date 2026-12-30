// FUN_009b2ac2 at 009b2ac2

uint __fastcall FUN_009b2ac2(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*param_1 + 7);
  return (uVar1 << 0x10 | uVar1 & 0xff00) << 8 | (uint)*(byte *)(*param_1 + 10) |
         uVar1 >> 8 & 0xff00;
}

