// FUN_0062cde0 at 0062cde0

undefined4 * FUN_0062cde0(void)

{
  undefined4 uVar1;
  
  if (DAT_007a0f60 == (undefined4 *)0x0) {
    uVar1 = FUN_00571ed0();
    DAT_007a0f60 = (undefined4 *)FUN_00401063(0x1c,0x10,0,0,uVar1);
    if (DAT_007a0f60 != (undefined4 *)0x0) {
      DAT_007a0f60[1] = 0;
      *DAT_007a0f60 = 0;
      DAT_007a0f60[2] = 0;
      FUN_0062ce40();
      return DAT_007a0f60;
    }
    DAT_007a0f60 = (undefined4 *)0x0;
    FUN_0062ce40();
  }
  return DAT_007a0f60;
}

