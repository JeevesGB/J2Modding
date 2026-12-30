// FUN_004cc044 at 004cc044

undefined4 * __thiscall FUN_004cc044(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x44);
  *puVar1 = CUIBackground::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x40) + 4) + 4 + (int)puVar1) =
       CUIBackground::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x40) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x40;
  FUN_0040c61c((int *)((int)this + -0x20));
  FUN_0040c332((int *)((int)this + -0x24));
  FUN_005ee8f0((int)this + -0x20);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

