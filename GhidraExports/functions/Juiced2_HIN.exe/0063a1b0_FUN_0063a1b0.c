// FUN_0063a1b0 at 0063a1b0

void FUN_0063a1b0(void)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = &DAT_00738ce8;
  in_EAX[5] = jet::public_interface::IInterface::vftable;
  in_EAX[6] = 0x4001;
  *in_EAX = jet::public_interface::IIOFence::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IIOFence::vftable;
  *in_EAX = jet::public_interface::IPollableIOFence::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IPollableIOFence::vftable;
  in_EAX[4] = 0;
  return;
}

