// FUN_004c03d3 at 004c03d3

undefined4 * __thiscall FUN_004c03d3(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  if (*piVar1 != 0) {
    FUN_0056f0d0();
    *piVar1 = 0;
  }
  FUN_00638ed0((int)piVar1);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x18);
  }
  return (undefined4 *)((int)this + -0x18);
}

