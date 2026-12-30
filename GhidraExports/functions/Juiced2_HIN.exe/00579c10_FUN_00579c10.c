// FUN_00579c10 at 00579c10

void FUN_00579c10(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -8;
  return;
}

