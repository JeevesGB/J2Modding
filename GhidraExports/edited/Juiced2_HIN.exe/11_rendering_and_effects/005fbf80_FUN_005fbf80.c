// FUN_005fbf80 at 005fbf80

void FUN_005fbf80(int param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != 0) {
    in_EAX[1] = &DAT_00718c4c;
    in_EAX[3] = jet::public_interface::IInterface::vftable;
    in_EAX[4] = 0x4001;
  }
  *in_EAX = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -8;
  return;
}

