// FUN_006192e0 at 006192e0

void FUN_006192e0(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = jet::public_interface::IRenderTarget::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IRenderTarget::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 8) + 4 + (int)in_EAX) =
       jet::public_interface::IRenderTarget::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0xc;
  in_EAX[6] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[7] + 4) + 0x1c + (int)in_EAX) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(in_EAX[7] + 4) + 0x18 + (int)in_EAX) = *(int *)(in_EAX[7] + 4) + -8;
  in_EAX[4] = jet::public_interface::IInterface::vftable;
  return;
}

