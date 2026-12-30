// FUN_00930c03 at 00930c03

void * FUN_00930c03(int param_1)

{
  void *_Dst;
  size_t _Size;
  
  if (param_1 == 2) {
    _Size = 0x40;
  }
  else {
    if (param_1 != 1) {
      return (void *)0x0;
    }
    _Size = 0x19c;
  }
  _Dst = (void *)FUN_00936e15(_Size);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
  }
  return _Dst;
}

