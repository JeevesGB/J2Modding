// FUN_00935bad at 00935bad

void * FUN_00935bad(undefined4 param_1,int param_2,int param_3)

{
  void *_Dst;
  
  _Dst = (void *)FUN_00936e15(param_2 * param_3);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,param_2 * param_3);
  }
  return _Dst;
}

