// FUN_005ba290 at 005ba290

void FUN_005ba290(undefined4 *param_1)

{
  undefined4 *in_EAX;
  undefined4 *unaff_EDI;
  
  in_EAX[1] = &DAT_00731af4;
  in_EAX[0x53] = jet::public_interface::IInterface::vftable;
  in_EAX[0x54] = 0x4001;
  FUN_005b6030(5,0);
  *in_EAX = jet::public_interface::IRegion::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IRegion::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x128;
  *in_EAX = jet::public_interface::IRegionBox::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IRegionBox::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x148;
  in_EAX[0x4a] = *param_1;
  in_EAX[0x4b] = param_1[1];
  in_EAX[0x4c] = param_1[2];
  in_EAX[0x4e] = *unaff_EDI;
  in_EAX[0x4f] = unaff_EDI[1];
  in_EAX[0x50] = unaff_EDI[2];
  return;
}

