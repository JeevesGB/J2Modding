// FUN_006a9db3 at 006a9db3

void * __thiscall FUN_006a9db3(void *this,int param_1)

{
  _memcpy((void *)((int)this + 0x34),(void *)((int)this + 0x14),0x20);
  if (param_1 != 0) {
    _memset((void *)((int)this + 0x14),0,0x20);
  }
  return (void *)((int)this + 0x34);
}

