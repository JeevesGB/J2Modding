// FUN_0069a660 at 0069a660

undefined4 * FUN_0069a660(void)

{
  undefined4 *_Dst;
  int iVar1;
  
  _Dst = &DAT_007cbed8;
  iVar1 = 0xff;
  do {
    _Dst[4] = 0;
    _memset(_Dst,0,0x50);
    *_Dst = 1;
    _Dst = _Dst + 0x14;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return &DAT_007cbed8;
}

