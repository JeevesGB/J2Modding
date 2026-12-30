// FUN_0068f620 at 0068f620

undefined4 * __thiscall FUN_0068f620(void *this,byte param_1)

{
  FUN_0068f650();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xb4);
  }
  return (undefined4 *)((int)this + -0xb4);
}

