// FUN_0049cdd8 at 0049cdd8

void __thiscall FUN_0049cdd8(void *this,int param_1,int param_2)

{
  undefined4 *unaff_ESI;
  
  if (param_2 != 0) {
    unaff_ESI[1] = &DAT_00738930;
    unaff_ESI[0x83] = jet::public_interface::IInterface::vftable;
    unaff_ESI[0x84] = 0x4001;
  }
  FUN_00545c00(this,0);
  *unaff_ESI = uiTextGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiTextGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x208;
  FUN_004457e1((int)(unaff_ESI + 0x67));
  unaff_ESI[0x73] = 0;
  unaff_ESI[0x74] = 0;
  unaff_ESI[0x75] = 0;
  unaff_ESI[0x76] = 0;
  unaff_ESI[0x7d] = 0;
  unaff_ESI[0x71] = 0;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0x54] = 0;
  FUN_0049cf32(param_1);
  return;
}

