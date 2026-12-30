// FUN_0044e440 at 0044e440

void FUN_0044e440(void)

{
  int *piVar1;
  
  if (DAT_007a0964 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    DAT_007a0964 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
    if (DAT_007a0964 == (undefined4 *)0x0) {
      DAT_007a0964 = (undefined4 *)0x0;
    }
    else {
      DAT_007a0964[2] = 0;
      DAT_007a0964[1] = 0;
      DAT_007a0964[3] = 0;
      *DAT_007a0964 = CHudFactoryCreator::vftable;
    }
  }
  return;
}

