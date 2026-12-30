// FUN_0056e100 at 0056e100

undefined4 * __thiscall FUN_0056e100(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IThread::vftable;
  CloseHandle((HANDLE)**(undefined4 **)((int)this + 4));
  if (*(int *)((int)this + 4) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 4));
  }
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

