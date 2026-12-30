// FUN_004044a0 at 004044a0

void * __thiscall FUN_004044a0(void *this,byte param_1)

{
  *(undefined ***)this = std::logic_error::vftable;
  if (0xf < *(uint *)((int)this + 0x24)) {
    _free(*(void **)((int)this + 0x10));
  }
  *(undefined4 *)((int)this + 0x24) = 0xf;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    _free(this);
  }
  return this;
}

