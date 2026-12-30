// FUN_00967d98 at 00967d98

bool FUN_00967d98(wchar_t *param_1)

{
  wchar_t *pwVar1;
  bool bVar2;
  
  if (param_1 == (wchar_t *)0x0) {
    bVar2 = false;
  }
  else {
    pwVar1 = wcsstr(param_1,L"://");
    bVar2 = pwVar1 != (wchar_t *)0x0;
  }
  return bVar2;
}

