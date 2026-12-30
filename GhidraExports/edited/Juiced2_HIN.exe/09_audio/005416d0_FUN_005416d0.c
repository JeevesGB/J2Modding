// FUN_005416d0 at 005416d0

undefined4 * __thiscall FUN_005416d0(void *this,byte param_1)

{
  *(undefined ***)this = IJETSndSource2dStream::vftable;
  if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 4))(1);
  }
  *(undefined ***)this = IJETSndSource::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

