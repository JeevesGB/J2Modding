// FUN_005a2930 at 005a2930

void __fastcall FUN_005a2930(undefined4 param_1)

{
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  char *unaff_EDI;
  
  unaff_ESI[2] = &PTR_00730ea0;
  unaff_ESI[1] = &DAT_0073bfb0;
  unaff_ESI[0x2d] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x2e] = 0x4001;
  FUN_005a47c0(unaff_ESI,param_1,in_EAX,unaff_EDI,1,0);
  *unaff_ESI = jet::internal::CGeometry_Modifiable::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[2] + 4) + 8 + (int)unaff_ESI) =
       jet::internal::CGeometry_Modifiable::vftable;
  *(int *)(*(int *)(unaff_ESI[2] + 4) + 4 + (int)unaff_ESI) = *(int *)(unaff_ESI[2] + 4) + -0xac;
  _strncpy((char *)(unaff_ESI + 0x1c),unaff_EDI,0x40);
  return;
}

