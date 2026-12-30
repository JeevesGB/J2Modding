// FUN_0057b840 at 0057b840

undefined4 * __thiscall FUN_0057b840(void *this,byte param_1)

{
  *(undefined ***)this = jet::Singleton<class_jet::public_interface::ICodeZoneMgr>::vftable;
  DebugBreak();
  DAT_007d4814 = 0;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

