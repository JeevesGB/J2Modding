// FUN_00591490 at 00591490

undefined4 * __thiscall FUN_00591490(void *this,byte param_1)

{
  *(undefined ***)this = jet::Network::User::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

