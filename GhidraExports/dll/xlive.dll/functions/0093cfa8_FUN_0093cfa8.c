// FUN_0093cfa8 at 0093cfa8

undefined4 FUN_0093cfa8(undefined4 *param_1,wchar_t *param_2)

{
  rsize_t _SizeInWords;
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  FUN_0093cee6(param_1);
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    param_1[1] = 0;
    *param_1 = 5;
  }
  else {
    pwVar2 = param_2;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    _SizeInWords = ((int)pwVar2 - (int)(param_2 + 1) >> 1) + 1;
    pwVar2 = (wchar_t *)FUN_00936e15(_SizeInWords * 2);
    param_1[1] = pwVar2;
    if (pwVar2 == (wchar_t *)0x0) {
      return 0x8007000e;
    }
    *param_1 = 5;
    wcscpy_s(pwVar2,_SizeInWords,param_2);
  }
  return 0;
}

