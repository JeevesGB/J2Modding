// FUN_0059e920 at 0059e920

undefined4 * __thiscall FUN_0059e920(void *this,byte param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

