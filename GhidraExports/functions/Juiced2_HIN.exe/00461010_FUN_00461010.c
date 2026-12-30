// FUN_00461010 at 00461010

undefined4 * __thiscall FUN_00461010(void *this,byte param_1)

{
  *(undefined ***)this = ThreadCmd_storeTex::vftable;
  FUN_0040c61c((int *)((int)this + 0x14));
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

