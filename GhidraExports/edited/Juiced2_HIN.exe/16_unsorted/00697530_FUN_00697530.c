// FUN_00697530 at 00697530

undefined * FUN_00697530(void)

{
  int iVar1;
  undefined4 *_Dst;
  
  iVar1 = 0x7f;
  _Dst = &DAT_007c8ce0;
  do {
    _Dst[-1] = 0;
    _Dst[4] = 0;
    _memset(_Dst,0,0x50);
    *_Dst = 1;
    _Dst[0x14] = 0;
    _Dst[-2] = 0;
    _Dst = _Dst + 0x19;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return &DAT_007c8cd0;
}

