// FUN_00414b78 at 00414b78

undefined4 * __thiscall FUN_00414b78(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  *(undefined ***)this = CRaceSpline::vftable;
  if (iVar1 != 0) {
    FUN_00499328();
    FUN_0056e3b0(iVar1);
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  if (*(int *)((int)this + 8) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 8) = 0;
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

