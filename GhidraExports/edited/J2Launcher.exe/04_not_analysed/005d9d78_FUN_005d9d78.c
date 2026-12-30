// FUN_005d9d78 at 005d9d78

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void * FUN_005d9d78(uint param_1,uint param_2)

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
        if ((DAT_00ad41e0 == 3) && (_Size = _Size + 0xf & 0xfffffff0, param_1 <= DAT_00ad41cc)) {
          __lock(4);
          _Dst = (void *)___sbh_alloc_block(param_1);
          FUN_005d9e3e();
          if (_Dst != (void *)0x0) {
            _memset(_Dst,0,param_1);
            goto LAB_005d9e06;
          }
        }
        else {
LAB_005d9e06:
          if (_Dst != (void *)0x0) {
            return _Dst;
          }
        }
        _Dst = (void *)(*DAT_00cc74c2)(PTR_DAT_00ad41dc,8,_Size);
      }
      if (_Dst != (void *)0x0) {
        return _Dst;
      }
      if (DAT_00a11e98 == 0) {
        return (void *)0x0;
      }
      iVar1 = __callnewh(_Size);
    } while (iVar1 != 0);
  }
  return (void *)0x0;
}

