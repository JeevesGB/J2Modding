// FUN_005cf1b0 at 005cf1b0

void FUN_005cf1b0(undefined4 param_1)

{
  undefined4 *in_EAX;
  
  in_EAX[1] = &DAT_00731d9c;
  in_EAX[8] = jet::public_interface::IInterface::vftable;
  in_EAX[9] = 0x4001;
  *in_EAX = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -8;
  *in_EAX = jet::public_interface::IModelContainer::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IModelContainer::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -8;
  *in_EAX = jet::worldPolicies::modelContainer::
            ILodded<class_jet::smartPtr<class_jet::worldPolicies::modelContainer::ISimple,struct_jet::worldPolicies::modelContainer::SimpleBase,struct_jet::internal::InterfaceReferencer<class_jet::worldPolicies::modelContainer::ISimple,class_jet::worldPolicies::modelContainer::ISimple>_>_>
            ::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::worldPolicies::modelContainer::
       ILodded<class_jet::smartPtr<class_jet::worldPolicies::modelContainer::ISimple,struct_jet::worldPolicies::modelContainer::SimpleBase,struct_jet::internal::InterfaceReferencer<class_jet::worldPolicies::modelContainer::ISimple,class_jet::worldPolicies::modelContainer::ISimple>_>_>
       ::vftable;
  *(int *)(*(int *)(in_EAX[1] + 4) + (int)in_EAX) = *(int *)(in_EAX[1] + 4) + -0x1c;
  in_EAX[3] = 0;
  in_EAX[2] = 0;
  in_EAX[4] = 0;
  in_EAX[6] = param_1;
  return;
}

