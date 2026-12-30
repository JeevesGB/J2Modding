// FUN_00577a60 at 00577a60

void FUN_00577a60(void)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = &DAT_007330ac;
  in_EAX[9] = jet::public_interface::IInterface::vftable;
  in_EAX[10] = 0x4001;
  FUN_005ee800();
  *in_EAX = perfVPRenderer::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = perfVPRenderer::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x20;
  return;
}

