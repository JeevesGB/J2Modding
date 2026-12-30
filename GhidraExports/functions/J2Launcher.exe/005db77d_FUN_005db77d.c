// FUN_005db77d at 005db77d

undefined4 FUN_005db77d(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  DAT_00ad41c8 = (*DAT_00cc74c2)(PTR_DAT_00ad41dc,0,0x140);
  if (DAT_00ad41c8 == 0) {
    return 0;
  }
  DAT_00ad41c0 = 0;
  DAT_00ad41c4 = 0;
  DAT_00ad41d0 = DAT_00ad41c8;
  DAT_00ad41cc = uVar1;
  DAT_00ad41d4 = 0x10;
  return 1;
}

