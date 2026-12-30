// FUN_009b2a19 at 009b2a19

uint __fastcall FUN_009b2a19(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 6);
  return (uVar1 << 0x10 | uVar1 & 0xff00) << 8 | (uint)*(byte *)(*(int *)(param_1 + 8) + 9) |
         uVar1 >> 8 & 0xff00;
}

