// FUN_0042e1a7 at 0042e1a7

undefined4 * __thiscall FUN_0042e1a7(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0xc0);
  *puVar1 = CTyrewall::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0xbc) + 4) + 4 + (int)puVar1) = CTyrewall::vftable
  ;
  iVar2 = *(int *)(*(int *)((int)this + -0xbc) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0xbc;
  FUN_0042a1e1((int)this + -0xc);
  FUN_0042d70f();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

