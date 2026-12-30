// FUN_00430951 at 00430951

void FUN_00430951(int param_1,int param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0071a938;
  unaff_ESI[0x26] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x27] = 0x4001;
  FUN_00418c6a(param_1,param_2);
  *unaff_ESI = CVideoScreen::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CVideoScreen::vftable;
  return;
}

