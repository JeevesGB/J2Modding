// FUN_009ade94 at 009ade94

undefined4 __thiscall
FUN_009ade94(int param_1,int param_2,uint param_3,LPSYSTEMTIME param_4,DWORD *param_5)

{
  FILETIME *lpFileTime;
  uint _Size;
  undefined2 uVar1;
  
  lpFileTime = (FILETIME *)(param_2 * 0x10 + 0x18 + param_1);
  _Size = lpFileTime[1].dwLowDateTime;
  if (_Size == 0) {
    return 0x2f76;
  }
  if (*(int *)(&DAT_0048c7c0 + param_2 * 0xc) == 0) {
    if ((param_3 & 0x70000000) != 0) {
      return 0x57;
    }
    if ((param_3 & 0x8000000) == 0) {
      if (*param_5 < _Size) {
        *param_5 = _Size;
        return 0x7a;
      }
      memcpy(param_4,(void *)lpFileTime->dwLowDateTime,_Size);
      *param_5 = lpFileTime[1].dwLowDateTime;
    }
    else {
      uVar1 = *(undefined2 *)((int)&lpFileTime->dwLowDateTime + 2);
      param_4->wYear = *(undefined2 *)&lpFileTime->dwLowDateTime;
      param_4->wMonth = uVar1;
      *param_5 = lpFileTime[1].dwLowDateTime;
    }
  }
  else {
    if (*(int *)(&DAT_0048c7c0 + param_2 * 0xc) < 3) {
      if ((param_3 & 0x78000000) != 0x20000000) {
        return 0x57;
      }
      if (*param_5 < 4) {
        *param_5 = 4;
        return 0x7a;
      }
      if (*param_5 < 8) {
        uVar1 = *(undefined2 *)((int)&lpFileTime->dwLowDateTime + 2);
        param_4->wYear = *(undefined2 *)&lpFileTime->dwLowDateTime;
        param_4->wMonth = uVar1;
        *param_5 = 4;
        return 0;
      }
    }
    else {
      if (((param_3 & 0x28000000) != 0) || ((param_3 & 0x50000000) == 0)) {
        return 0x57;
      }
      if ((param_3 & 0x40000000) != 0) {
        if (*param_5 < 0x10) {
          *param_5 = 0x10;
          return 0x7a;
        }
        FileTimeToSystemTime(lpFileTime,param_4);
        *param_5 = 0x10;
        return 0;
      }
      if (*param_5 < 8) {
        *param_5 = 8;
        return 0x7a;
      }
    }
    uVar1 = *(undefined2 *)((int)&lpFileTime->dwLowDateTime + 2);
    param_4->wYear = *(undefined2 *)&lpFileTime->dwLowDateTime;
    param_4->wMonth = uVar1;
    uVar1 = *(undefined2 *)((int)&lpFileTime->dwHighDateTime + 2);
    param_4->wDayOfWeek = *(undefined2 *)&lpFileTime->dwHighDateTime;
    param_4->wDay = uVar1;
    *param_5 = 8;
  }
  return 0;
}

