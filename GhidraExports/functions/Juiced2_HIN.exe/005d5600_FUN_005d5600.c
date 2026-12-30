// FUN_005d5600 at 005d5600

undefined4 * __thiscall FUN_005d5600(void *this,byte param_1)

{
  *(undefined ***)this = jet::Singleton<class_jet::public_interface::IJFXLibrary>::vftable;
  DebugBreak();
  DAT_007d4710 = 0;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

