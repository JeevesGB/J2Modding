// FUN_0063e940 at 0063e940

undefined4 * __thiscall FUN_0063e940(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  *(undefined ***)this = CJETProfileMgr_OS::vftable;
  if (piVar1 != (int *)0x0) {
    FUN_00644180(piVar1);
    FUN_0056e3b0((int)piVar1);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

