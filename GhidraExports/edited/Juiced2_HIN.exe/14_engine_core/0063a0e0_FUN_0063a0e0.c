// FUN_0063a0e0 at 0063a0e0

undefined4 * __thiscall FUN_0063a0e0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 8);
  *(undefined ***)this = jet::public_interface::IStreamingFile::vftable;
  FUN_00640c60();
  FUN_006415e0(*piVar1);
  if (*(int *)((int)this + 8) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 8));
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

