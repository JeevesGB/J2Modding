// FUN_0053d6e5 at 0053d6e5

uint FUN_0053d6e5(int param_1)

{
  char cVar1;
  int iVar2;
  void *_Dst;
  _SYSTEMTIME local_38;
  _SYSTEMTIME local_28;
  FILETIME local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = FUN_0053bdeb(param_1,2,&local_10);
  if ((-1 < iVar2) && (param_1 = param_1 * 0x1a0, ((&DAT_00a6f0b7)[param_1] & 1) != 0)) {
    if ((*(uint *)(&DAT_00a6f204 + param_1) & 0x40000000) == 0) {
      _Dst = (void *)FUN_00543191(0x640);
      if (_Dst != (void *)0x0) {
        iVar2 = FUN_0097b438(local_10,local_c,0x640,_Dst,0);
        if (iVar2 == 0) {
          FUN_0055ab46(&local_18);
          FileTimeToSystemTime(&local_18,&local_38);
          FileTimeToSystemTime((FILETIME *)((int)_Dst + 0xc),&local_28);
          iVar2 = 0xd;
          cVar1 = FUN_0053c165(local_10,local_c);
          if (cVar1 == '8') {
            iVar2 = 0xe;
          }
          if ((iVar2 < (int)((uint)local_38.wYear - (uint)local_28.wYear)) ||
             (((uint)local_38.wYear - (uint)local_28.wYear == iVar2 &&
              ((local_28.wMonth < local_38.wMonth ||
               ((local_38.wMonth == local_28.wMonth && (local_28.wDay <= local_38.wDay)))))))) {
            local_8 = 1;
          }
        }
        memset(_Dst,0,0x640);
        FUN_005431b5(_Dst);
        *(uint *)(&DAT_00a6f204 + param_1) =
             *(uint *)(&DAT_00a6f204 + param_1) & 0x3fffffff | local_8 << 0x1f | 0x40000000;
      }
    }
    else {
      local_8 = *(uint *)(&DAT_00a6f204 + param_1) >> 0x1f;
    }
  }
  return local_8;
}

