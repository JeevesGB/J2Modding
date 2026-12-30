// FUN_0040af29 at 0040af29

undefined4 * __thiscall FUN_0040af29(void *this,byte param_1)

{
  *(undefined ***)this = CachedWorld::vftable;
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_0056f0d0();
  }
  if (*(int *)((int)this + 8) != 0) {
    FUN_0056f0d0();
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

