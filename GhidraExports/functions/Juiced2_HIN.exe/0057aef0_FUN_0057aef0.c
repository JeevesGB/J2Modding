// FUN_0057aef0 at 0057aef0

void FUN_0057aef0(void)

{
  int *this;
  undefined4 *unaff_EDI;
  
  FUN_0057b720(unaff_EDI + 9);
  if (unaff_EDI[5] != 0) {
    FUN_0056e3b0(unaff_EDI[5]);
  }
  this = unaff_EDI + 2;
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
  *unaff_EDI = jet::Singleton<class_jet::public_interface::ICodeZoneMgr>::vftable;
  DebugBreak();
  DAT_007d4814 = 0;
  return;
}

