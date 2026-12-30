// FUN_0058fef0 at 0058fef0

undefined4 * __thiscall FUN_0058fef0(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = jet::Network::public_interface::IStats::vftable;
  piVar1 = *(int **)((int)this + 0x90);
  if (piVar1 != (int *)0x0) {
    FUN_0058f560(piVar1);
    FUN_0056e3b0((int)piVar1);
  }
  *(undefined ***)((int)this + 0x34) = jet::Network::User::vftable;
  FUN_004cb059();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

