// FUN_005d8b00 at 005d8b00

void FUN_005d8b00(void)

{
  int iVar1;
  int in_EAX;
  int *this;
  
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x18) + 4) + -0x18 + in_EAX) =
       jet::public_interface::
       INamedObjectTracker<class_jet::public_interface::IMaterialEffect,struct_jet::internal::MaterialEffectTrackerOptions,1>
       ::vftable;
  iVar1 = *(int *)(*(int *)(in_EAX + -0x18) + 4);
  *(int *)(iVar1 + -0x1c + in_EAX) = iVar1 + -0x18;
  DeleteCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + -8));
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(*(int *)(in_EAX + -8) + 4) = 0;
  }
  if (*(int *)(in_EAX + -8) != 0) {
    FUN_0056e3b0(*(int *)(in_EAX + -8));
  }
  this = (int *)(in_EAX + -0x14);
  if (*(int *)(in_EAX + -0x10) != 0) {
    FUN_005d8c50(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    *(undefined4 *)(in_EAX + -0x10) = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
    return;
  }
  return;
}

