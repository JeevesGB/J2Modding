// FUN_005de0f0 at 005de0f0

undefined4 * __thiscall FUN_005de0f0(void *this,byte param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + -8);
  *puVar1 = IJETMaterialDatabase::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -4) + 4) + 4 + (int)puVar1) =
       IJETMaterialDatabase::vftable;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

