// FUN_005da3b0 at 005da3b0

void FUN_005da3b0(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = IJETMaterial::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = IJETMaterial::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 8) + 4 + (int)in_EAX) = IJETMaterial::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x10;
  in_EAX[7] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[8] + 4) + 0x20 + (int)in_EAX) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(in_EAX[8] + 4) + 0x1c + (int)in_EAX) = *(int *)(in_EAX[8] + 4) + -8;
  in_EAX[5] = jet::public_interface::IInterface::vftable;
  return;
}

