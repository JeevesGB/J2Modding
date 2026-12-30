// FUN_005a9590 at 005a9590

undefined4 * __thiscall FUN_005a9590(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined ***)((int)this + -0xc) = jet::public_interface::IModelContainer::vftable;
  puVar1 = (undefined4 *)((int)this + -0xc);
  *(undefined ***)(*(int *)(*(int *)((int)this + -8) + 4) + 4 + (int)puVar1) =
       jet::public_interface::IModelContainer::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -8) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -8;
  *puVar1 = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -8) + 4) + 4 + (int)puVar1) =
       jet::public_interface::IMainInterface::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -8) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -8;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

