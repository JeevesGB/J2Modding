// FUN_0049141a at 0049141a

void FUN_0049141a(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00721ad4;
  unaff_ESI[0x58] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x59] = 0x4001;
  FUN_00491267(0);
  *unaff_ESI = CProgressSpline::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CProgressSpline::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x15c;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x54] = 0;
  unaff_ESI[0x55] = 0;
  return;
}

