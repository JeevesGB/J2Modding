// FUN_00571f60 at 00571f60

undefined4 * __thiscall FUN_00571f60(void *this,byte param_1)

{
  *(undefined ***)this = jet::CBufferAllocator::vftable;
  FUN_00571aa0(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

