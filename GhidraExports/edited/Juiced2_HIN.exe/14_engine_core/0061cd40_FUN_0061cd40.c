// FUN_0061cd40 at 0061cd40

undefined4 * __thiscall FUN_0061cd40(void *this,byte param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_007a0e88 == this;
  *(undefined ***)this = jet::public_interface::IShadowSet::vftable;
  if (bVar2) {
    DAT_007a0e88 = (void *)0x0;
  }
  FUN_0061d160((int *)((int)this + 8));
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

