// FUN_005e4ff0 at 005e4ff0

undefined4 * __thiscall FUN_005e4ff0(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x3c);
  FUN_005e5040((int)this);
  *(undefined ***)((int)this + 8) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 0xc) + 4) + 0x48 + (int)puVar1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 4);
  *(int *)(iVar2 + 0x44 + (int)puVar1) = iVar2 + -8;
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

