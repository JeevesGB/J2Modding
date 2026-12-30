// FUN_00454aa4 at 00454aa4

void FUN_00454aa4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  FUN_0044ee7d(param_2,0x10);
  *unaff_EDI = CDriftMeterDisplayProduct::vftable;
  unaff_EDI[10] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  FUN_00454b44((int)unaff_EDI);
  iVar1 = FUN_0056a1a0("LAPTEXT",0);
  if (iVar1 != 0) {
    FUN_0047f22c(iVar1 + 0x5c);
  }
  return;
}

