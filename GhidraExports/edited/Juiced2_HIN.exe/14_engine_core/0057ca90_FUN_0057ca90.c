// FUN_0057ca90 at 0057ca90

undefined4 * __thiscall FUN_0057ca90(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x4c);
  *(undefined ***)this = jet::CSimpleHeapAllocator::vftable;
  if (iVar1 != 0) {
    FUN_0056e3b0(*(int *)(iVar1 + 0x114));
    FUN_0056e3b0(iVar1);
  }
  FUN_00571aa0(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

