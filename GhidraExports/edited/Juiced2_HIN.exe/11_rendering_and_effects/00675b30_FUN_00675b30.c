// FUN_00675b30 at 00675b30

void FUN_00675b30(int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  in_EAX[1] = &DAT_00720914;
  in_EAX[10] = jet::public_interface::IInterface::vftable;
  in_EAX[0xb] = 0x4001;
  FUN_005ee800();
  *in_EAX = ITextureCombinerFunc::CCombinerRenderer::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       ITextureCombinerFunc::CCombinerRenderer::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x24;
  iVar1 = *param_1;
  in_EAX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  return;
}

