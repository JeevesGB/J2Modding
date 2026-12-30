// FUN_005ad970 at 005ad970

undefined4 * __thiscall FUN_005ad970(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x21c);
  *puVar1 = jet::public_interface::ICamera::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x218) + 4) + 4 + (int)puVar1) =
       jet::public_interface::ICamera::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x218) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x218;
  FUN_005b62c0((int)this + -0xf0);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

