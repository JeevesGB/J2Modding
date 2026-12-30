// FUN_00bf09e0 at 00bf09e0

int * FUN_00bf09e0(void)

{
  int *_Dst;
  int iVar1;
  int *local_8;
  
  _Dst = operator_new(0x51c);
  if (_Dst != (int *)0x0) {
    local_8 = _Dst;
    _memset(_Dst,0,0x51c);
    FUN_00bf09a0(&local_8);
    iVar1 = FUN_00beff0b();
    *_Dst = iVar1 + -1;
  }
  return _Dst;
}

