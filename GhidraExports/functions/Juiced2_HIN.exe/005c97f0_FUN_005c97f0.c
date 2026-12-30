// FUN_005c97f0 at 005c97f0

undefined4 * __thiscall FUN_005c97f0(void *this,byte param_1)

{
  *(undefined ***)((int)this + -0xa04) = CJETWorld_Basic::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0xa00) + 4) + -0xa00 + (int)this) =
       CJETWorld_Basic::vftable;
  FUN_005cd030((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xa04);
  }
  return (undefined4 *)((int)this + -0xa04);
}

