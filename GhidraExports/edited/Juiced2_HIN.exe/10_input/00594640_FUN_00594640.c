// FUN_00594640 at 00594640

undefined4 * __thiscall FUN_00594640(void *this,byte param_1)

{
  *(undefined ***)this = CJETDigitalAction_AnalogueControl::vftable;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))(1);
  }
  *(undefined ***)this = CJETDigitalAction::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

