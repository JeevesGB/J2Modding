// FUN_009cf301 at 009cf301

undefined4 FUN_009cf301(wchar_t *param_1)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined4 uVar4;
  
  pwVar2 = param_1;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  if ((((((int)pwVar2 - (int)(param_1 + 1) >> 1 == 0xf) && (*param_1 == L'3')) &&
       ((param_1[1] == L'4' || (param_1[1] == L'7')))) &&
      (((param_1[2] != L'9' || (param_1[3] != L'0')) &&
       (iVar3 = wcsncmp(L"37913",param_1,5), iVar3 != 0)))) &&
     (iVar3 = wcsncmp(L"37914",param_1,5), iVar3 != 0)) {
    uVar4 = FUN_009cefdc(param_1,0xf);
    return uVar4;
  }
  return 0;
}

