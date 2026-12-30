// FUN_0092f12e at 0092f12e

void * FUN_0092f12e(undefined4 param_1,int param_2,int param_3)

{
  void *_Dst;
  uint _Size;
  
  _Size = param_2 * param_3;
  _Dst = (void *)FUN_00930be2(param_1,_Size);
  if (_Dst != (void *)0x0) {
    if (_Size < 0x8001) {
      memset(_Dst,0,_Size);
    }
    else {
      memset(_Dst,0,0x8000);
      memset((void *)((int)_Dst + 0x8000),0,_Size - 0x8000);
    }
  }
  return _Dst;
}

