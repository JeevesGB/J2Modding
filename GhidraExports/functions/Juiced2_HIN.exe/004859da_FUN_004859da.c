// FUN_004859da at 004859da

undefined4 * __thiscall FUN_004859da(void *this,byte param_1)

{
  *(undefined ***)this = CAiSampleEvolver::Stretch::vftable;
  FUN_00499228((int *)((int)this + 0xc));
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

