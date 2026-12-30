// FUN_009c9617 at 009c9617

wchar_t * FUN_009c9617(wchar_t *param_1)

{
  int iVar1;
  
  iVar1 = _wcsnicmp(param_1,L"uid:uuid:",9);
  if ((iVar1 != 0) && (iVar1 = _wcsnicmp(param_1,L"urn:uuid:",9), iVar1 != 0)) {
    return param_1;
  }
  return param_1 + 9;
}

