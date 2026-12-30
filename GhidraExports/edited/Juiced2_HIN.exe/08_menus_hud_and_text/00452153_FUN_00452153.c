// FUN_00452153 at 00452153

undefined4 * __thiscall FUN_00452153(void *this,byte param_1)

{
  *(undefined ***)this = CHudCarDriftUICallback::vftable;
  if (*(int *)((int)this + 0x20) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  *(undefined ***)((int)this + 0xc) = CHudFactoryPublisher::vftable;
  FUN_00453cb7();
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

