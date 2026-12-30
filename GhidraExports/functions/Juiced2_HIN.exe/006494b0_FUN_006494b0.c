// FUN_006494b0 at 006494b0

void FUN_006494b0(void)

{
  int *this;
  undefined4 *unaff_EDI;
  
  this = unaff_EDI + 2;
  *unaff_EDI = CJETSaveData_Base::vftable;
  unaff_EDI[5] = 0;
  if (unaff_EDI[3] != 0) {
    FUN_00647d80(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    unaff_EDI[3] = 0;
  }
  if (unaff_EDI[0xc] != 0) {
    FUN_0056e3b0(unaff_EDI[0xc]);
  }
  if (unaff_EDI[8] != 0) {
    FUN_0056e3b0(unaff_EDI[8]);
  }
  if (unaff_EDI[3] != 0) {
    FUN_00647d80(this,*(int *)(*this + 4));
    *(int *)(*this + 8) = *this;
    *(undefined4 *)(*this + 4) = 0;
    *(int *)(*this + 0xc) = *this;
    unaff_EDI[3] = 0;
  }
  if (*this != 0) {
    FUN_0056e3b0(*this);
  }
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

