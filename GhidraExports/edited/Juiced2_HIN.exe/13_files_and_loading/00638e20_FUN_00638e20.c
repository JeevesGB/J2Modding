// FUN_00638e20 at 00638e20

undefined4 * __thiscall FUN_00638e20(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + -8);
  *puVar1 = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -4) + 4) + 4 + (int)puVar1) =
       jet::public_interface::IFileSystem::vftable;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

