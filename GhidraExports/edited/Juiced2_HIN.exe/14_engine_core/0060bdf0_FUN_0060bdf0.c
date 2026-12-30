// FUN_0060bdf0 at 0060bdf0

void __fastcall FUN_0060bdf0(undefined4 *param_1)

{
  int *this;
  
  this = param_1 + 3;
  *param_1 = jet::public_interface::IVertexFormatMgr::vftable;
  if (param_1[4] != 0) {
    FUN_0060c5f0(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    param_1[4] = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
  }
  if (param_1[2] != 0) {
    InterlockedDecrement((LONG *)(param_1[2] + 4));
    param_1[2] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

