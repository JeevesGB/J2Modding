// FUN_008c42d0 at 008c42d0

void __thiscall FUN_008c42d0(uint param_1,wchar_t *param_2)

{
  uint uVar1;
  wchar_t *pwVar2;
  wchar_t *_Str;
  undefined4 *puVar3;
  size_t local_8;
  
  _Str = param_2;
  local_8 = param_1;
  uVar1 = _wcsupr_s(param_2,0x1e);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar1) {
    param_2 = (wchar_t *)0x0;
    puVar3 = (undefined4 *)(param_1 + 0xc);
    do {
      if (4 < param_2) break;
      pwVar2 = wcschr(_Str,L'-');
      if (pwVar2 != (wchar_t *)0x0) {
        *pwVar2 = L'\0';
      }
      local_8 = 0;
      uVar1 = StringCchLengthW(_Str,0x1e,&local_8);
      if (local_8 != 0) {
        uVar1 = FUN_00883e75(*puVar3,_Str);
        if (-1 < (int)uVar1) {
          uVar1 = local_8;
          if (5 < local_8) {
            uVar1 = 5;
          }
          uVar1 = FUN_00885160(*puVar3,uVar1);
        }
      }
      if (pwVar2 == (wchar_t *)0x0) break;
      param_2 = (wchar_t *)((int)param_2 + 1);
      puVar3 = puVar3 + 1;
      _Str = pwVar2 + 1;
    } while (-1 < (int)uVar1);
    if (-1 < (int)uVar1) {
      FUN_00938644(*(undefined4 *)(param_1 + 0xc + (int)param_2 * 4));
    }
  }
  return;
}

