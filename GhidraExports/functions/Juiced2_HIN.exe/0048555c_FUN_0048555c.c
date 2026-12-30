// FUN_0048555c at 0048555c

undefined4 * __thiscall FUN_0048555c(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

