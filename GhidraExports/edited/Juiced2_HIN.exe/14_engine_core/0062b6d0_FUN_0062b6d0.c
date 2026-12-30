// FUN_0062b6d0 at 0062b6d0

undefined4 * __thiscall FUN_0062b6d0(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = CJETWindMgr::vftable;
  iVar1 = *(int *)((int)this + 0x1c);
  *(int *)((int)this + 0x20) = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

