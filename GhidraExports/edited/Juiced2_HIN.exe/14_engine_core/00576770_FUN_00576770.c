// FUN_00576770 at 00576770

void __fastcall FUN_00576770(undefined4 *param_1)

{
  int *this;
  
  this = param_1 + 3;
  *param_1 = jet::internal::IUpdatableMgr::vftable;
  if (param_1[4] != 0) {
    FUN_00576e40(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    param_1[4] = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

