// FUN_0049d345 at 0049d345

void __thiscall FUN_0049d345(void *this,int param_1)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0072358c;
  unaff_ESI[0x6c] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x6d] = 0x4001;
  FUN_00545c00(this,0);
  *unaff_ESI = uiMeterGadget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = uiMeterGadget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x1ac;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0x54] = 0;
  unaff_ESI[0x55] = 0;
  unaff_ESI[0x56] = 0;
  unaff_ESI[0x57] = 0;
  FUN_0049d410((int)unaff_ESI,param_1);
  return;
}

