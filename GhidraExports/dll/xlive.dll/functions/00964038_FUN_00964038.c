// FUN_00964038 at 00964038

void FUN_00964038(wchar_t *param_1)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  
  FUN_009374d5();
  if (param_1 != (wchar_t *)0x0) {
    pwVar4 = param_1;
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    iVar2 = FUN_00936e15(((int)pwVar4 - (int)(param_1 + 1) >> 1) * 2 + 2);
    if (iVar2 != 0) {
      while (pwVar4 = wcsstr(param_1,L"\r\n"), pwVar4 != (wchar_t *)0x0) {
        iVar3 = 0;
        for (; pwVar4 != param_1; param_1 = param_1 + 1) {
          *(wchar_t *)(iVar2 + iVar3 * 2) = *param_1;
          iVar3 = iVar3 + 1;
        }
        *(undefined2 *)(iVar2 + iVar3 * 2) = 0;
        FUN_009376d7(iVar2);
        param_1 = pwVar4 + 2;
      }
      FUN_00936e40(iVar2);
    }
  }
  return;
}

