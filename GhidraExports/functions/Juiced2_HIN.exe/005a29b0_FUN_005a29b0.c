// FUN_005a29b0 at 005a29b0

undefined4 * __thiscall FUN_005a29b0(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0xb4);
  *puVar1 = jet::internal::CGeometry_Modifiable::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0xac) + 4) + 8 + (int)puVar1) =
       jet::internal::CGeometry_Modifiable::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0xac) + 4);
  *(int *)(iVar2 + 4 + (int)puVar1) = iVar2 + -0xac;
  FUN_005a4a60((int)this + -0x40);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

