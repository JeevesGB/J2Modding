// FUN_0058a090 at 0058a090

undefined4 * __thiscall FUN_0058a090(void *this,byte param_1)

{
  *(undefined ***)this = jet::Network::public_interface::IFriendSystem::vftable;
  FUN_005873c0((int *)((int)this + 0xc));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

