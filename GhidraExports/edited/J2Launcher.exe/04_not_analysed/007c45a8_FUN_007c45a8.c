// FUN_007c45a8 at 007c45a8

int FUN_007c45a8(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3)

{
  wchar_t *in_EAX;
  int iVar1;
  wchar_t *pwVar2;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_005dcc1e(param_1);
  FUN_005d8a90(param_3,&DAT_00c79adc);
  pwVar2 = _wcsstr(in_EAX,param_1);
  while (pwVar2 != (wchar_t *)0x0) {
    *pwVar2 = L'\0';
    _wcscat(param_3,in_EAX);
    _wcscat(param_3,param_2);
    local_8 = local_8 + 1;
    in_EAX = pwVar2 + iVar1;
    pwVar2 = _wcsstr(in_EAX,param_1);
  }
  _wcscat(param_3,in_EAX);
  return local_8;
}

