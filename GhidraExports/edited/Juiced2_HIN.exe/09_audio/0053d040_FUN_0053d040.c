// FUN_0053d040 at 0053d040

undefined4 * __thiscall FUN_0053d040(void *this,byte param_1)

{
  *(undefined ***)this = IJETSndSource2d::vftable;
  if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 4))(1);
  }
  *(undefined ***)this = IJETSndSource::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

