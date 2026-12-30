// FUN_006105c0 at 006105c0

undefined4 * __thiscall FUN_006105c0(void *this,byte param_1)

{
  FUN_00610600();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x140);
  }
  return (undefined4 *)((int)this + -0x140);
}

