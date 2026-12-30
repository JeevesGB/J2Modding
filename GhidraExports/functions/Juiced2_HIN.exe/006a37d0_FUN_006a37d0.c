// FUN_006a37d0 at 006a37d0

undefined4 * __thiscall FUN_006a37d0(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IGeometryContainer::vftable;
  if ((*(int *)((int)this + 8) != 0) && (*(int *)((int)this + 0x10) != 0)) {
    FUN_006a3810();
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

