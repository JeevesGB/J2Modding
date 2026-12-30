// FUN_0061d077 at 0061d077

int * FUN_0061d077(void)

{
  int *_Dst;
  int iVar1;
  int *local_8;
  
  _Dst = operator_new(0x51c);
  if (_Dst != (int *)0x0) {
    local_8 = _Dst;
    _memset(_Dst,0,0x51c);
    FUN_0061d037(&local_8);
    iVar1 = FUN_007f6428();
    *_Dst = iVar1 + -1;
  }
  return _Dst;
}

