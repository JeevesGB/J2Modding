// FUN_0061ccb0 at 0061ccb0

undefined4 * __thiscall FUN_0061ccb0(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)((int)this + -0x28);
  *puVar1 = jet::internal::CTexture_Wrapper::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x20) + 4) + 8 + (int)puVar1) =
       jet::internal::CTexture_Wrapper::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x20) + 4);
  *(int *)(iVar2 + 4 + (int)puVar1) = iVar2 + -0x20;
  piVar3 = *(int **)((int)this + -8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  FUN_0061f630((int)this + -4);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

