// FUN_0060b470 at 0060b470

undefined4 * __thiscall FUN_0060b470(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::CVertexBufferBase::LockJobAsync::vftable;
  FUN_0059f710();
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

