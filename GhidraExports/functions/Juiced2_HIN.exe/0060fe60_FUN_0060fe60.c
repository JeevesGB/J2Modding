// FUN_0060fe60 at 0060fe60

void FUN_0060fe60(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00737204;
  unaff_ESI[7] = jet::public_interface::IInterface::vftable;
  unaff_ESI[8] = 0x4001;
  *unaff_ESI = jet::public_interface::IIOFence::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IIOFence::vftable;
  *unaff_ESI = jet::internal::VertexFormatBundleLoader::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::VertexFormatBundleLoader::vftable;
  iVar1 = *param_1;
  unaff_ESI[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  iVar1 = *param_2;
  unaff_ESI[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  iVar1 = *param_3;
  unaff_ESI[6] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  return;
}

