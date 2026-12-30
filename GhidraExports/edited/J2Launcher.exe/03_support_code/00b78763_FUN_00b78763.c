// FUN_00b78763 at 00b78763

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_00b78763(uint param_1,uint param_2)

{
  int iVar1;
  uint _Size;
  void *_Dst;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    param_1 = param_1 * param_2;
    _Size = param_1;
    if (param_1 == 0) {
      _Size = 1;
    }
    do {
      _Dst = (void *)0x0;
      if (_Size < 0xffffffe1) {
        if ((DAT_0045bd20 == 3) && (_Size = _Size + 0xf & 0xfffffff0, param_1 <= DAT_0045bd0c)) {
          __lock(4);
          _Dst = (void *)___sbh_alloc_block(param_1);
          FUN_00b78829();
          if (_Dst != (void *)0x0) {
            _memset(_Dst,0,param_1);
            goto LAB_00b787f1;
          }
        }
        else {
LAB_00b787f1:
          if (_Dst != (void *)0x0) {
            return _Dst;
          }
        }
        _Dst = (void *)(*DAT_0040d030)(DAT_0045bd1c,8,_Size);
      }
      if (_Dst != (void *)0x0) {
        return _Dst;
      }
      if (DAT_004595a0 == 0) {
        return (void *)0x0;
      }
      iVar1 = __callnewh(_Size);
    } while (iVar1 != 0);
  }
  return (void *)0x0;
}

