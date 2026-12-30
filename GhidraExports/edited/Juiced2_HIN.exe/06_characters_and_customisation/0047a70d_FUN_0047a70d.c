// FUN_0047a70d at 0047a70d

void FUN_0047a70d(int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  in_EAX[1] = &DAT_00720914;
  in_EAX[10] = jet::public_interface::IInterface::vftable;
  in_EAX[0xb] = 0x4001;
  FUN_005ee800();
  *in_EAX = CCarDecalSystemPlatform::CDecalRendererBlur::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       CCarDecalSystemPlatform::CDecalRendererBlur::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x24;
  iVar1 = *param_1;
  in_EAX[8] = iVar1;
  if (iVar1 != 0) {
    FUN_0056f110();
  }
  return;
}

