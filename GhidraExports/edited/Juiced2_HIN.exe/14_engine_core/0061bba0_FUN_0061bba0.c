// FUN_0061bba0 at 0061bba0

void FUN_0061bba0(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  
  *(undefined ***)(*(int *)(*(int *)(in_EAX + -0x18) + 4) + -0x18 + in_EAX) =
       jet::public_interface::
       INamedObjectTracker<class_jet::public_interface::ITexture,struct_jet::internal::TextureTrackerOptions,0>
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
  piVar2 = (int *)(in_EAX + -0x14);
  if (*(int *)(in_EAX + -0x10) != 0) {
    FUN_0047fd6e(*(int *)(*piVar2 + 4));
    *(int *)(*piVar2 + 8) = *piVar2;
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(int *)(*piVar2 + 0xc) = *piVar2;
    *(undefined4 *)(in_EAX + -0x10) = 0;
  }
  if (*piVar2 != 0) {
    FUN_0056e3b0(*piVar2);
    return;
  }
  return;
}

