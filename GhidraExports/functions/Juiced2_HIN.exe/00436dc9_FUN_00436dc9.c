// FUN_00436dc9 at 00436dc9

undefined4 * __thiscall FUN_00436dc9(void *this,byte param_1)

{
  *(undefined ***)this = CGameLoaderUI::vftable;
  FUN_0056f0d0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

