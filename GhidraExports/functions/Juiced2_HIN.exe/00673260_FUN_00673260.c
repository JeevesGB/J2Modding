// FUN_00673260 at 00673260

undefined4 * __thiscall FUN_00673260(void *this,byte param_1)

{
  *(undefined ***)this = jetSkinMgr::vftable;
  FUN_0067cb20();
  FUN_00691ee0((int *)((int)this + 8));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

