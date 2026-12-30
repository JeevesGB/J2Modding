// FUN_00425fdd at 00425fdd

undefined4 * __thiscall FUN_00425fdd(void *this,byte param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined ***)this = CUserData::vftable;
  uVar2 = 0;
  if (*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 8) + uVar2 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) != 0) {
          FUN_0056e3b0(*(int *)(iVar1 + 4));
        }
        FUN_0056e3b0(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2));
  }
  iVar1 = *(int *)((int)this + 8);
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

