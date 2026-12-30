// FUN_0042baaf at 0042baaf

undefined4 * __thiscall FUN_0042baaf(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x120);
  *puVar1 = CBonnet::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x11c) + 4) + 4 + (int)puVar1) = CBonnet::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x11c) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x11c;
  FUN_0042c8ef();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

