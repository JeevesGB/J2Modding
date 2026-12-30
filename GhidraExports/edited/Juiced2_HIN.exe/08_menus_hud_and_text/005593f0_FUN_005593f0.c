// FUN_005593f0 at 005593f0

void __thiscall
FUN_005593f0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0072358c;
  unaff_ESI[0x6c] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x6d] = 0x4001;
  FUN_00546210(this,unaff_ESI,param_1,param_2,param_3,param_4,0);
  *unaff_ESI = uiMeterGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiMeterGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x1ac;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0x54] = 0;
  unaff_ESI[0x55] = 0;
  unaff_ESI[0x56] = 0;
  unaff_ESI[0x57] = 0;
  unaff_ESI[0x58] = 1;
  unaff_ESI[0x60] = 1;
  unaff_ESI[5] = 10;
  unaff_ESI[0x59] = 0;
  unaff_ESI[0x5a] = 0;
  unaff_ESI[0x5b] = 0;
  unaff_ESI[0x5c] = 0;
  unaff_ESI[0x5d] = 0x3e19999a;
  unaff_ESI[0x5f] = 0;
  *(undefined1 *)((int)unaff_ESI + 0x153) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x152) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x151) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x54) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x157) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x156) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x155) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x55) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x15b) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x56) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x15a) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x159) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x15f) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x57) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x15e) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x15d) = 0xff;
  unaff_ESI[100] = 0x3fc90fdb;
  unaff_ESI[0x66] = 0x3e99999a;
  unaff_ESI[0x68] = DAT_0078b7b0;
  uVar1 = DAT_0078badc;
  unaff_ESI[0x61] = 0;
  unaff_ESI[0x67] = 0;
  unaff_ESI[0x62] = 0;
  unaff_ESI[99] = 0;
  unaff_ESI[0x65] = 10;
  unaff_ESI[0x69] = uVar1;
  unaff_ESI[0x6a] = 0;
  return;
}

