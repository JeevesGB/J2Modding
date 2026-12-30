// FUN_00403aa5 at 00403aa5

int * __thiscall FUN_00403aa5(void *this,byte param_1)

{
  *(undefined ***)this = CGameSound3d::vftable;
  if (*(int *)((int)this + 0x15c) != 0) {
    FUN_0056f0d0();
  }
  *(int *)((int)this + 0x15c) = 0;
  FUN_00499328();
  FUN_0052e570(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

