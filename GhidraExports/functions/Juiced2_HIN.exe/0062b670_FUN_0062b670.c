// FUN_0062b670 at 0062b670

void FUN_0062b670(undefined4 param_1)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = CJETWindMgr::vftable;
  unaff_EDI[8] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[6] = 0x41a00000;
  unaff_EDI[0xb] = param_1;
  unaff_EDI[8] = unaff_EDI[7];
  FUN_005ceab0(0x20);
  return;
}

