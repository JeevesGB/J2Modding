// FUN_00638630 at 00638630

undefined4 * __thiscall FUN_00638630(void *this,byte param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x14);
  *puVar1 = jet::internal::CFileSystem_OS::vftable;
  piVar2 = (int *)((int)this + -4);
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x10) + 4) + 4 + (int)puVar1) =
       jet::internal::CFileSystem_OS::vftable;
  if (*piVar2 != 0) {
    FUN_0056e3b0(*piVar2);
    *piVar2 = 0;
  }
  FUN_00638ed0((int)piVar2);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

