// FUN_009cf389 at 009cf389

undefined4 FUN_009cf389(wchar_t *param_1)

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
  if (((int)pwVar2 - (int)(param_1 + 1) >> 1 == 0x10) &&
     (iVar3 = wcsncmp(L"6011",param_1,4), iVar3 == 0)) {
    uVar4 = FUN_009cefdc(param_1,0x10);
    return uVar4;
  }
  return 0;
}

