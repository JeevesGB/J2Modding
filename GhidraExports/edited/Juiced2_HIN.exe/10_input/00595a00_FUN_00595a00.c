// FUN_00595a00 at 00595a00

undefined4 * __thiscall FUN_00595a00(void *this,byte param_1)

{
  *(undefined ***)this = CJETAnalogueAction_DualAnalogueControl::vftable;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))(1);
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))(1);
  }
  *(undefined ***)this = CJETAnalogueAction::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

