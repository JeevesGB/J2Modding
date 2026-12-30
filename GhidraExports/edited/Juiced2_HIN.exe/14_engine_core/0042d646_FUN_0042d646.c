// FUN_0042d646 at 0042d646

void FUN_0042d646(int param_1,int param_2,int param_3)

{
  undefined4 *in_EAX;
  
  if (param_3 != 0) {
    in_EAX[1] = &DAT_0073bfb0;
    in_EAX[0x2d] = jet::public_interface::IInterface::vftable;
    in_EAX[0x2e] = 0x4001;
  }
  FUN_0042dc10(param_1,param_2,0);
  *in_EAX = CDynamicGameModel::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CDynamicGameModel::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0xb0;
  in_EAX[0x2b] = 0;
  in_EAX[0x25] = 0;
  in_EAX[0x28] = 0;
  in_EAX[0x27] = 0;
  in_EAX[0x26] = 0;
  in_EAX[0x18] = in_EAX[0x18] | 2;
  in_EAX[0x2a] = 0;
  return;
}

