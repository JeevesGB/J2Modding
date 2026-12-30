// FUN_00416c92 at 00416c92

int __thiscall FUN_00416c92(void *this,byte param_1)

{
  undefined4 *extraout_ECX;
  
  FUN_005fc020((int)this);
  *extraout_ECX = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xc);
  }
  return (int)this + -0xc;
}

