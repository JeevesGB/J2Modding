// FUN_004529f4 at 004529f4

undefined4 * __thiscall FUN_004529f4(void *this,byte param_1)

{
  *(undefined ***)this = CHudDriftKingUICallback::vftable;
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

