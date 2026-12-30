// FUN_00638e60 at 00638e60

void FUN_00638e60(void)

{
  undefined4 *in_EAX;
  
  *in_EAX = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::public_interface::IFileSystem::vftable;
  *in_EAX = jet::internal::CFileSystem_Base::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) =
       jet::internal::CFileSystem_Base::vftable;
  in_EAX[3] = 0;
  in_EAX[2] = 0;
  return;
}

