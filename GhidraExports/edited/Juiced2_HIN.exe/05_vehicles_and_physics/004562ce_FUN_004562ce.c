// FUN_004562ce at 004562ce

undefined4 * __thiscall FUN_004562ce(void *this,int param_1)

{
  FUN_0044ee7d(param_1,1);
  *(undefined ***)this = CRevProductBase::vftable;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_00456335((int)this);
  return this;
}

