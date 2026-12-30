// FUN_00548f90 at 00548f90

void __thiscall
FUN_00548f90(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0072ecd0;
  unaff_ESI[0x5e] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x5f] = 0x4001;
  FUN_00546210(this,unaff_ESI,param_1,param_2,param_3,param_4,0);
  *unaff_ESI = uiColourChartGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiColourChartGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x174;
  unaff_ESI[0x55] = 0;
  unaff_ESI[0x56] = 0;
  unaff_ESI[5] = 0xb;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0x54] = 0;
  *(undefined1 *)((int)unaff_ESI + 0x156) = 0xbf;
  *(undefined1 *)((int)unaff_ESI + 0x155) = 0xbf;
  *(undefined1 *)(unaff_ESI + 0x55) = 0xbf;
  *(undefined1 *)((int)unaff_ESI + 0x157) = 0xff;
  unaff_ESI[0x5a] = 0;
  unaff_ESI[0x57] = 0;
  unaff_ESI[0x59] = 0;
  unaff_ESI[0x58] = 0xb;
  unaff_ESI[0x5b] = 0;
  unaff_ESI[0x5c] = 0;
  FUN_004333be(0x80808080);
  return;
}

