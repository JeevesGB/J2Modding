// FUN_006377d0 at 006377d0

void FUN_006377d0(void)

{
  int *this;
  undefined4 *unaff_EDI;
  
  this = unaff_EDI + 2;
  *unaff_EDI = jetParseTranslate::vftable;
  if (unaff_EDI[3] != 0) {
    FUN_0056ff50(this,*(int *)(*this + 4));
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

