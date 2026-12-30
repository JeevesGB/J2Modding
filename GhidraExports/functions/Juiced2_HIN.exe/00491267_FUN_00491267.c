// FUN_00491267 at 00491267

void FUN_00491267(int param_1)

{
  undefined4 *in_EAX;
  
  if (param_1 != 0) {
    in_EAX[1] = &DAT_0071a154;
    in_EAX[0x51] = jet::public_interface::IInterface::vftable;
    in_EAX[0x52] = 0x4001;
  }
  FUN_00418964(0);
  *in_EAX = CRacingLine::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CRacingLine::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x140;
  return;
}

