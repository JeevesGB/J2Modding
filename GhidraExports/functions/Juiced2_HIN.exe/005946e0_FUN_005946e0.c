// FUN_005946e0 at 005946e0

undefined4 * __thiscall FUN_005946e0(void *this,byte param_1)

{
  *(undefined ***)this = CJETAnalogueAction_AnalogueControl::vftable;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))(1);
  }
  *(undefined ***)this = CJETAnalogueAction::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

