// FUN_005ccd20 at 005ccd20

void FUN_005ccd20(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0x20) =
       jet::worldPolicies::modelContainer::
       ILodded<class_jet::smartPtr<class_jet::worldPolicies::modelContainer::ISimple,struct_jet::worldPolicies::modelContainer::SimpleBase,struct_jet::internal::InterfaceReferencer<class_jet::worldPolicies::modelContainer::ISimple,class_jet::worldPolicies::modelContainer::ISimple>_>_>
       ::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1c) + 4) + -0x1c + unaff_ESI) =
       jet::worldPolicies::modelContainer::
       ILodded<class_jet::smartPtr<class_jet::worldPolicies::modelContainer::ISimple,struct_jet::worldPolicies::modelContainer::SimpleBase,struct_jet::internal::InterfaceReferencer<class_jet::worldPolicies::modelContainer::ISimple,class_jet::worldPolicies::modelContainer::ISimple>_>_>
       ::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + unaff_ESI) = iVar1 + -0x1c;
  if (*(int *)(unaff_ESI + -0x18) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + -0x18));
  }
  *(undefined ***)(unaff_ESI + -0x20) = jet::public_interface::IModelContainer::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1c) + 4) + -0x1c + unaff_ESI) =
       jet::public_interface::IModelContainer::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + unaff_ESI) = iVar1 + -8;
  *(undefined ***)(unaff_ESI + -0x20) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x1c) + 4) + -0x1c + unaff_ESI) =
       jet::public_interface::IMainInterface::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x1c) + 4);
  *(int *)(iVar1 + -0x20 + unaff_ESI) = iVar1 + -8;
  return;
}

