// FUN_005f8cb0 at 005f8cb0

undefined4 * __thiscall FUN_005f8cb0(void *this,byte param_1)

{
  *(undefined ***)this = jet::Singleton<class_jet::public_interface::IRenderer>::vftable;
  DebugBreak();
  DAT_007d472c = 0;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

