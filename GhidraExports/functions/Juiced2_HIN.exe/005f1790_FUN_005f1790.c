// FUN_005f1790 at 005f1790

undefined4 * __thiscall FUN_005f1790(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x70);
  FUN_005f17f0((int)this);
  *(undefined ***)((int)this + 0xc) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x80 + (int)puVar1) =
       jet::public_interface::IMainInterface::vftable;
  iVar2 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)(iVar2 + 0x7c + (int)puVar1) = iVar2 + -8;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

