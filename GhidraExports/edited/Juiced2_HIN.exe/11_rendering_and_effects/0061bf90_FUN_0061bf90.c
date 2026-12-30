// FUN_0061bf90 at 0061bf90

void FUN_0061bf90(int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 unaff_ESI;
  
  FUN_0056ef40();
  *in_EAX = jet::public_interface::ITexture::ThreadCmd_Downres::vftable;
  iVar1 = *param_1;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  in_EAX[5] = unaff_ESI;
  return;
}

