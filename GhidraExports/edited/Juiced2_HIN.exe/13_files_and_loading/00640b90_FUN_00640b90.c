// FUN_00640b90 at 00640b90

undefined4 * __thiscall FUN_00640b90(void *this,byte param_1)

{
  *(undefined ***)this = AsyncIO_ReadFileHandle::vftable;
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))(*(undefined4 *)((int)this + 0x10));
  }
  *(undefined ***)this = IAsyncIOCommand::vftable;
  InterlockedDecrement(&DAT_007a0f68);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

