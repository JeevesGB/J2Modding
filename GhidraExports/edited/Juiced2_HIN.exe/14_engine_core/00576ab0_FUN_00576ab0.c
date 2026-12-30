// FUN_00576ab0 at 00576ab0

void FUN_00576ab0(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IUpdatable::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 8) + 4 + (int)in_EAX) =
       jet::public_interface::IUpdatable::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x14;
  *(int *)(*(int *)(in_EAX[1] + 8) + (int)in_EAX) = *(int *)(in_EAX[1] + 8) + -0x20;
  in_EAX[9] = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[10] + 4) + 0x28 + (int)in_EAX) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(in_EAX[10] + 4) + 0x24 + (int)in_EAX) = *(int *)(in_EAX[10] + 4) + -8;
  in_EAX[6] = jet::public_interface::IInterface::vftable;
  return;
}

