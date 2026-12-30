// FUN_00457a69 at 00457a69

void __thiscall FUN_00457a69(void *this,void *param_1)

{
  int in_EAX;
  size_t _Size;
  
  _Size = (int)this - (int)param_1;
  if (0 < (int)_Size) {
    _memmove((void *)(in_EAX - _Size),param_1,_Size);
  }
  return;
}

