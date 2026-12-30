// FUN_005243e8 at 005243e8

undefined4 * __thiscall FUN_005243e8(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = CDNAFadeMgr::vftable;
  FUN_00524230();
  iVar1 = *(int *)((int)this + 0xc);
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  DAT_007a0ab0 = 0;
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0xc));
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

