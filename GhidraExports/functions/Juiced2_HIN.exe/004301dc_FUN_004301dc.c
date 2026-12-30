// FUN_004301dc at 004301dc

undefined4 * __thiscall FUN_004301dc(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0xc4);
  *puVar1 = CFurniture::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0xc0) + 4) + 4 + (int)puVar1) =
       CFurniture::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0xc0) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0xc0;
  FUN_0042a1e1((int)this + -0xc);
  FUN_0042d70f();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

