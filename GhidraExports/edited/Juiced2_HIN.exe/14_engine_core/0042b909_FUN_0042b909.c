// FUN_0042b909 at 0042b909

undefined4 * __thiscall FUN_0042b909(void *this,byte param_1)

{
  FUN_0042b93b(this,(int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x98);
  }
  return (undefined4 *)((int)this + -0x98);
}

