// FUN_005dcf10 at 005dcf10

undefined4 * __thiscall FUN_005dcf10(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IJFXEffect::vftable;
  FUN_005dc8e0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

