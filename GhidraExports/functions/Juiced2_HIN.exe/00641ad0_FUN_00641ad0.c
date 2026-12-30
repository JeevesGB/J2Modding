// FUN_00641ad0 at 00641ad0

undefined4 * __thiscall FUN_00641ad0(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::CStream_OSFile::vftable;
  if (*(HANDLE *)((int)this + 0xc) != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)((int)this + 0xc));
    *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

