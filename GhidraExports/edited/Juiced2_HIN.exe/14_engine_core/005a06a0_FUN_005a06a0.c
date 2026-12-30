// FUN_005a06a0 at 005a06a0

undefined4 * __thiscall FUN_005a06a0(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::DamageBucket::vftable;
  FUN_005cf250((int *)((int)this + 4));
  FUN_005cf250((int *)((int)this + 0x14));
  FUN_0066d080((int *)((int)this + 0x14));
  FUN_0066d080((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

