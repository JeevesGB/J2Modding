// FUN_00639a20 at 00639a20

undefined4 * __thiscall FUN_00639a20(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = jet::public_interface::IIOManager::vftable;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != (int *)0x0) {
    FUN_0063a710(piVar1 + 0x16c);
    FUN_0063a4f0(piVar1);
    FUN_0056e3b0((int)piVar1);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

