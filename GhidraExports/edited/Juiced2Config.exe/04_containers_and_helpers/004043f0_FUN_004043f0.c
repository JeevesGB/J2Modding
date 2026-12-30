// FUN_004043f0 at 004043f0

void * __thiscall FUN_004043f0(void *this,void *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004108a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00406084(this);
  *(undefined ***)this = std::logic_error::vftable;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0xf;
  local_4 = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  FUN_004041b0((void *)((int)this + 0xc),param_1,0,0xffffffff);
  ExceptionList = local_c;
  return this;
}

