// FUN_005c4700 at 005c4700

undefined4 * __thiscall FUN_005c4700(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x28);
  FUN_005c4750();
  *(undefined ***)((int)this + 0xc) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0x10) + 4) + 0x38 + (int)puVar1) =
       jet::public_interface::IMainInterface::vftable;
  iVar2 = *(int *)(*(int *)((int)this + 0x10) + 4);
  *(int *)(iVar2 + 0x34 + (int)puVar1) = iVar2 + -8;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

