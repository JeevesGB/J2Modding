// FUN_0042ba4d at 0042ba4d

undefined4 * __thiscall FUN_0042ba4d(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)((int)this + -0x11c) = CCarBody::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x118) + 4) + -0x118 + (int)this) =
       CCarBody::vftable;
  iVar1 = *(int *)(*(int *)((int)this + -0x118) + 4);
  *(int *)(iVar1 + -0x11c + (int)this) = iVar1 + -0x118;
  FUN_0042c8ef();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x11c);
  }
  return (undefined4 *)((int)this + -0x11c);
}

