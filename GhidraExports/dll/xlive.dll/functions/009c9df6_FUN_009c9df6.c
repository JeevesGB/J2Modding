// FUN_009c9df6 at 009c9df6

HRESULT FUN_009c9df6(STRSAFE_PCNZWCH param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  HRESULT HVar3;
  wchar_t *_Str;
  wchar_t *pwVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = param_3;
  if (((param_1 == (STRSAFE_PCNZWCH)0x0) || (param_2 == (undefined4 *)0x0)) ||
     (param_3 == (undefined4 *)0x0)) {
    HVar3 = -0x7ff8ffa9;
  }
  else {
    local_8 = 0;
    local_c = 0;
    param_3 = (undefined4 *)0x0;
    HVar3 = StringCchLengthW(param_1,0x16,(size_t *)&param_3);
    if (-1 < HVar3) {
      uVar5 = (int)param_3 + 1;
      lVar1 = (ulonglong)uVar5 * 2;
      _Str = (wchar_t *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      if (_Str == (wchar_t *)0x0) {
        HVar3 = -0x7ff8fff2;
      }
      else {
        HVar3 = FID_conflict__StringCchCopyW_12(_Str,uVar5,param_1);
        if (-1 < HVar3) {
          pwVar4 = wcschr(_Str,L'.');
          if (pwVar4 != (wchar_t *)0x0) {
            *pwVar4 = L'\0';
            HVar3 = FUN_009c9d45(pwVar4 + 1,&local_c);
          }
          if (-1 < HVar3) {
            HVar3 = FUN_009c9d45(_Str,&local_8);
          }
        }
        FUN_005431b5(_Str);
        if (-1 < HVar3) {
          *param_2 = local_8;
          *puVar2 = local_c;
        }
      }
    }
  }
  return HVar3;
}

