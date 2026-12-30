// FUN_005d1a50 at 005d1a50

undefined4 * __thiscall FUN_005d1a50(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x130);
  *puVar1 = jet::public_interface::ILightFlare::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -300) + 4) + 4 + (int)puVar1) =
       jet::public_interface::ILightFlare::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -300) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -300;
  FUN_005b62c0((int)this + -4);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

