// FUN_00910e96 at 00910e96

undefined4 FUN_00910e96(int param_1,undefined2 *param_2,int *param_3)

{
  wchar_t wVar1;
  wchar_t *_Str2;
  wchar_t *pwVar2;
  size_t _MaxCount;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  *param_3 = 0;
  if (*(wchar_t *)(param_1 + 2) != L'#') {
    do {
      _Str2 = (wchar_t *)(&PTR_DAT_00452bf0)[uVar4 * 2];
      pwVar2 = _Str2;
      do {
        wVar1 = *pwVar2;
        pwVar2 = pwVar2 + 1;
      } while (wVar1 != L'\0');
      _MaxCount = (int)pwVar2 - (int)(_Str2 + 1) >> 1;
      iVar3 = _wcsnicmp((wchar_t *)(param_1 + 2),_Str2,_MaxCount);
      if (iVar3 == 0) {
        *param_3 = _MaxCount + 1;
        *param_2 = (&DAT_00452bf4)[uVar4 * 4];
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
  }
  return 0;
}

