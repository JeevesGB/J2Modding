// FUN_00694d80 at 00694d80

void FUN_00694d80(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::AsyncHelperTarget::
               AsyncTaskHelp<class_avatarDescription*,unsigned_long,class_avatarDescription*,class_jet::smartPtr<class_jetSkinnedInstance,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetSkinnedInstance,class_jetSkinnedInstance>_>_>
               ::vftable;
  iVar2 = unaff_ESI[0xb];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[0xb] = 0;
  }
  *unaff_ESI = jet::public_interface::IAsyncTask::vftable;
  InterlockedDecrement(&DAT_007a0ba0);
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

