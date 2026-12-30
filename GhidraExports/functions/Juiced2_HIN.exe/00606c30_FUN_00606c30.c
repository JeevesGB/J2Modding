// FUN_00606c30 at 00606c30

undefined4 * __thiscall FUN_00606c30(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::CDynamicRender::vftable;
  if (*(int *)((int)this + 8) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 8));
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

