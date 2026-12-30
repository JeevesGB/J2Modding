// FUN_0063f380 at 0063f380

undefined4 * __thiscall FUN_0063f380(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IMemoryBuffer::vftable;
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0x20) != 0)) {
    FUN_0056e3b0(*(int *)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

