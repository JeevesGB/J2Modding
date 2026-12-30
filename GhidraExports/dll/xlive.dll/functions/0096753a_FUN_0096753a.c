// FUN_0096753a at 0096753a

undefined4 FUN_0096753a(undefined4 *param_1,undefined4 *param_2)

{
  wchar_t *_Str2;
  wchar_t *_Str1;
  int iVar1;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      ((wchar_t *)*param_1 == (wchar_t *)0x0)) ||
     ((((wchar_t *)*param_2 == (wchar_t *)0x0 || (param_1[1] == 0)) || (param_2[1] == 0)))) {
    return 0x80070057;
  }
  iVar1 = _wcsicmp((wchar_t *)*param_1,(wchar_t *)*param_2);
  if ((iVar1 == 0) && (iVar1 = _wcsicmp((wchar_t *)param_1[1],(wchar_t *)param_2[1]), iVar1 == 0)) {
    if ((wchar_t *)param_1[2] == (wchar_t *)0x0) {
      if (param_2[2] == 0) {
        return 0;
      }
    }
    else if (((wchar_t *)param_2[2] != (wchar_t *)0x0) &&
            (iVar1 = _wcsicmp((wchar_t *)param_1[2],(wchar_t *)param_2[2]), iVar1 == 0)) {
      _Str2 = (wchar_t *)param_2[4];
      _Str1 = (wchar_t *)param_1[4];
      if ((((_Str1 != (wchar_t *)0x0) == (_Str2 != (wchar_t *)0x0)) &&
          (((_Str1 == (wchar_t *)0x0 || (_Str2 == (wchar_t *)0x0)) ||
           (iVar1 = _wcsicmp(_Str1,_Str2), iVar1 == 0)))) &&
         ((float)param_2[3] == (float)param_1[3])) {
        return 0;
      }
    }
  }
  return 1;
}

