// FUN_00967a6d at 00967a6d

undefined4 FUN_00967a6d(wchar_t *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  wchar_t *pwVar1;
  
  if ((param_1 != (wchar_t *)0x0) && (pwVar1 = wcsstr(param_1,L"://"), pwVar1 != (wchar_t *)0x0)) {
    *pwVar1 = L'\0';
    *param_2 = param_1;
    *param_3 = pwVar1 + 3;
    pwVar1 = wcschr(pwVar1 + 3,L'#');
    if (pwVar1 == (wchar_t *)0x0) {
      *param_4 = 0;
    }
    else {
      if (pwVar1[1] != L'\0') {
        *pwVar1 = L'\0';
      }
      *param_4 = (int)(pwVar1 + 1);
    }
    return 0;
  }
  return 0x80300012;
}

