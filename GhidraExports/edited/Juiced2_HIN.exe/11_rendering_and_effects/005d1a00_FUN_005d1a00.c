// FUN_005d1a00 at 005d1a00

void FUN_005d1a00(void)

{
  undefined4 *in_EAX;
  
  FUN_005b6030(7,0);
  *in_EAX = jet::public_interface::ILightFlare::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::ILightFlare::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -300;
  in_EAX[0x4a] = 1;
  return;
}

