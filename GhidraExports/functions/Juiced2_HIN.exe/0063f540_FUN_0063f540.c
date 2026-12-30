// FUN_0063f540 at 0063f540

size_t __thiscall FUN_0063f540(void *this,void *param_1,uint param_2)

{
  uint _Size;
  
  _Size = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x18);
  if ((int)_Size < 0) {
    return 0;
  }
  if (param_2 < _Size) {
    _Size = param_2;
  }
  _memcpy(param_1,(void *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x18)),_Size);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + _Size;
  return _Size;
}

