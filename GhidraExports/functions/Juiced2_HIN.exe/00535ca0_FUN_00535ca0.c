// FUN_00535ca0 at 00535ca0

undefined4 * __thiscall FUN_00535ca0(void *this,byte param_1)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  
  *(undefined ***)this = CJETSndPlayer2d::vftable;
  uVar1 = 0;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0xc))(1);
    uVar1 = extraout_ECX;
  }
  FUN_0052fe20(uVar1,(int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

