// FUN_0047a6a2 at 0047a6a2

void FUN_0047a6a2(int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  in_EAX[1] = &DAT_00720914;
  in_EAX[10] = jet::public_interface::IInterface::vftable;
  in_EAX[0xb] = 0x4001;
  FUN_005ee800();
  *in_EAX = CCarDecalSystemPlatform::CDecalRendererFront::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       CCarDecalSystemPlatform::CDecalRendererFront::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x24;
  iVar1 = *param_1;
  in_EAX[8] = iVar1;
  if (iVar1 != 0) {
    FUN_0056f110();
  }
  return;
}

