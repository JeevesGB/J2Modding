// FUN_0096ce15 at 0096ce15

undefined4 FUN_0096ce15(wchar_t *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  _wcslwr_s(param_1,((int)pwVar2 - (int)(param_1 + 1) >> 1) + 1);
  wVar1 = *param_1;
  while (wVar1 != L'\0') {
    if (*param_1 == L'\\') {
      *param_1 = L'/';
    }
    param_1 = param_1 + 1;
    wVar1 = *param_1;
  }
  return 0;
}

