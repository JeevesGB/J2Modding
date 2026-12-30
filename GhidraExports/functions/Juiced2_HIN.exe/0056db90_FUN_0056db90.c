// FUN_0056db90 at 0056db90

void FUN_0056db90(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::AsyncHelperTarget::
               AsyncTaskHelp<class_jet::smartPtr<class_uiMenuItem,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_uiMenuItem,class_uiMenuItem>_>,class_jet::smartPtr<class_jet::public_interface::ITexture,struct_jet::internal::TextureBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::ITexture,class_jet::public_interface::ITexture>_>,class_jet::smartPtr<class_jetUIManager,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetUIManager,class_jetUIManager>_>,struct_jet::CharBuf<50>_>
               ::vftable;
  iVar2 = unaff_ESI[10];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[10] = 0;
  }
  iVar2 = unaff_ESI[9];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[9] = 0;
  }
  iVar2 = unaff_ESI[7];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[7] = 0;
  }
  *unaff_ESI = jet::public_interface::IAsyncTask::vftable;
  InterlockedDecrement(&DAT_007a0ba0);
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

