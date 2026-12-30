// FUN_008ee2c9 at 008ee2c9

uint FUN_008ee2c9(void)

{
  uint uVar1;
  
  uVar1 = FUN_008eea41(0xffffffff);
  return -(uint)((uVar1 & 1) != 0) & uVar1 & 0xfff8ffff;
}

