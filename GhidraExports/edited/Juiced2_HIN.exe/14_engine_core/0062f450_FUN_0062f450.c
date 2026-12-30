// FUN_0062f450 at 0062f450

undefined4 * __thiscall FUN_0062f450(void *this,byte param_1)

{
  FUN_0062f490();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x2e4);
  }
  return (undefined4 *)((int)this + -0x2e4);
}

