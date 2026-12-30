// FUN_00b3a3ab at 00b3a3ab

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_00b3a3ab(uint param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  size_t _Size;
  
  if ((param_1 != 0) && (0xffffffe0 / param_1 < param_2)) {
    return (void *)0x0;
  }
  param_1 = param_1 * param_2;
  _Size = param_1;
  if (param_1 == 0) {
    _Size = 1;
  }
  do {
    if (_Size < 0xffffffe1) {
      if (((_DAT_10015f40 == 3) &&
          (_Size = _Size + 0xf & 0xfffffff0, param_1 < _DAT_10015f2c || param_1 - _DAT_10015f2c == 0
          )) && (pvVar1 = (void *)___sbh_alloc_block(param_1), pvVar1 != (void *)0x0)) {
        _memset(pvVar1,0,param_1);
        return pvVar1;
      }
      pvVar1 = (void *)(*_DAT_10011124)(_DAT_10015f3c,8,_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
    }
    if (_DAT_10014a18 == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh(_Size);
  } while (iVar2 != 0);
  return (void *)0x0;
}

