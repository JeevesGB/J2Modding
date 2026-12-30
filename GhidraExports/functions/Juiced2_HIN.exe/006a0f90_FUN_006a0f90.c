// FUN_006a0f90 at 006a0f90

undefined4 * __thiscall FUN_006a0f90(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + -8);
  *puVar1 = jet::public_interface::IGeometryEditor::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -4) + 4) + 4 + (int)puVar1) =
       jet::public_interface::IGeometryEditor::vftable;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

