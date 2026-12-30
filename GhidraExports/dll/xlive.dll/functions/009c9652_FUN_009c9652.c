// FUN_009c9652 at 009c9652

undefined4 * FUN_009c9652(undefined4 *param_1,wchar_t *param_2)

{
  uint _SizeInWords;
  wchar_t wVar1;
  longlong lVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  
  puVar3 = param_1;
  if ((param_2 == (wchar_t *)0x0) || (param_1 == (undefined4 *)0x0)) {
    param_1 = (undefined4 *)0x80070057;
  }
  else {
    param_1 = (undefined4 *)0x0;
    pwVar4 = param_2;
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    _SizeInWords = ((int)pwVar4 - (int)(param_2 + 1) >> 1) + 1;
    lVar2 = (ulonglong)_SizeInWords * 2;
    pwVar4 = (wchar_t *)FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    if (pwVar4 == (wchar_t *)0x0) {
      param_1 = (undefined4 *)0x8007000e;
    }
    else {
      wcscpy_s(pwVar4,_SizeInWords,param_2);
      *puVar3 = pwVar4;
    }
  }
  return param_1;
}

