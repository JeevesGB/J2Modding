// FUN_005baaa0 at 005baaa0

void FUN_005baaa0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  undefined4 *unaff_EDI;
  
  in_EAX[1] = &DAT_0071a154;
  in_EAX[0x51] = jet::public_interface::IInterface::vftable;
  in_EAX[0x52] = 0x4001;
  FUN_005b6030(5,0);
  *in_EAX = jet::public_interface::IRegion::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IRegion::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x128;
  *in_EAX = CJETRegion_Sphere::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CJETRegion_Sphere::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x140;
  in_EAX[0x4a] = *unaff_EDI;
  in_EAX[0x4b] = unaff_EDI[1];
  in_EAX[0x4c] = unaff_EDI[2];
  in_EAX[0x4f] = param_2;
  in_EAX[0x4e] = param_1;
  return;
}

