// FUN_006a9d8b at 006a9d8b

void __thiscall FUN_006a9d8b(void *this,void *param_1)

{
  if (param_1 != (void *)0x0) {
    _memset((void *)((int)this + 0x14),0,0x20);
    _memcpy((void *)((int)this + 0x14),param_1,0x20);
  }
  return;
}

