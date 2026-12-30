// FUN_00549840 at 00549840

void __thiscall
FUN_00549840(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0072ed38;
  unaff_ESI[0x61] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x62] = 0x4001;
  FUN_00546210(this,unaff_ESI,param_1,param_2,param_3,param_4,0);
  *unaff_ESI = uiDialGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiDialGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x180;
  unaff_ESI[0x57] = 0;
  unaff_ESI[0x58] = 0;
  unaff_ESI[5] = 9;
  *(undefined1 *)((int)unaff_ESI + 0x163) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x162) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0x161) = 0xff;
  *(undefined1 *)(unaff_ESI + 0x58) = 0xff;
  unaff_ESI[0x53] = 0xc016cbe4;
  unaff_ESI[0x56] = 0xc016cbe4;
  unaff_ESI[0x59] = 0x3ee66666;
  unaff_ESI[0x5a] = DAT_0078baec;
  unaff_ESI[0x5b] = 0x3da3d70a;
  unaff_ESI[0x5c] = 0x3f000000;
  unaff_ESI[0x5d] = 0x3f000000;
  uVar1 = DAT_0078f290;
  unaff_ESI[0x5f] = 0;
  unaff_ESI[0x54] = 0x4016cbe4;
  unaff_ESI[0x55] = 0x4016cbe4;
  unaff_ESI[0x5e] = uVar1;
  return;
}

