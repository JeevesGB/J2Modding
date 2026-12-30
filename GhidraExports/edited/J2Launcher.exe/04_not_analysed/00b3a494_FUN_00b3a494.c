// FUN_00b3a494 at 00b3a494

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b3a494(uint param_1,int param_2)

{
  long _Offset;
  long lVar1;
  int _Mode;
  int iVar2;
  intptr_t iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_1008 [4096];
  uint local_8;
  
  local_8 = _DAT_10014184 ^ (uint)&stack0xfffffffc;
  iVar4 = 0;
  if ((param_1 < _DAT_10015e00) &&
     ((*(byte *)(*(int *)(&DAT_10015e20 + ((int)param_1 >> 5) * 4) + 4 + (param_1 & 0x1f) * 8) & 1)
      != 0)) {
    _Offset = __lseek(param_1,0,1);
    if ((_Offset != -1) && (lVar1 = __lseek(param_1,0,2), lVar1 != -1)) {
      iVar5 = param_2 - lVar1;
      if (iVar5 < 1) {
        if (iVar5 < 0) {
          __lseek(param_1,param_2,0);
          iVar3 = __get_osfhandle(param_1);
          iVar4 = (*_DAT_100110e0)(iVar3);
          iVar4 = (iVar4 != 0) - 1;
          if (iVar4 == -1) {
            _DAT_1001496c = 0xd;
            _DAT_10014970 = (*_DAT_1001104c)();
          }
        }
      }
      else {
        _memset(local_1008,0,0x1000);
        _Mode = __setmode(param_1,0x8000);
        do {
          iVar2 = 0x1000;
          if (iVar5 < 0x1000) {
            iVar2 = iVar5;
          }
          iVar2 = FUN_00b38a16(param_1,local_1008,iVar2);
          if (iVar2 == -1) {
            if (_DAT_10014970 == 5) {
              _DAT_1001496c = 0xd;
            }
            iVar4 = -1;
            break;
          }
          iVar5 = iVar5 - iVar2;
        } while (0 < iVar5);
        __setmode(param_1,_Mode);
      }
      __lseek(param_1,_Offset,0);
      return iVar4;
    }
  }
  else {
    _DAT_1001496c = 9;
  }
  return -1;
}

