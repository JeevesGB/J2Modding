// FUN_008e558e at 008e558e

void FUN_008e558e(int param_1,int param_2)

{
  wchar_t *pwVar1;
  wchar_t *_Str;
  
  FUN_008e325d(param_1,param_2);
  _Str = (wchar_t *)(param_2 + 0x38);
  StringCchCopyNW((ushort *)_Str,0x14,(ushort *)(param_1 + 0x34),0x13);
  pwVar1 = wcschr(_Str,L'\r');
  if (pwVar1 != (wchar_t *)0x0) {
    *pwVar1 = L'\0';
  }
  pwVar1 = wcschr(_Str,L'\n');
  if (pwVar1 != (wchar_t *)0x0) {
    *pwVar1 = L'\0';
  }
  return;
}

