// FUN_0097521d at 0097521d

HRESULT FUN_0097521d(STRSAFE_PCNZWCH param_1,uint param_2,wchar_t *param_3)

{
  uint uVar1;
  HRESULT HVar2;
  int iVar3;
  wchar_t *pwVar4;
  
  pwVar4 = param_3;
  uVar1 = param_2;
  if (((0x7fffffff < param_2) || (param_1 == (STRSAFE_PCNZWCH)0x0)) || (param_3 == (wchar_t *)0x0))
  {
    return -0x7ff8ffa9;
  }
  HVar2 = StringCchLengthW(param_1,param_2,&param_2);
  if (HVar2 < 0) {
    return HVar2;
  }
  if (uVar1 == 0) {
    return HVar2;
  }
  iVar3 = uVar1 - param_2;
  param_1 = param_1 + param_2;
  if (*pwVar4 == L'\\') {
    pwVar4 = pwVar4 + 1;
  }
  if (*pwVar4 == L'\0') {
    if (param_2 == 0) {
LAB_0097527b:
      *param_1 = L'\\';
      param_1 = param_1 + 1;
      iVar3 = iVar3 + -1;
    }
  }
  else if ((param_2 != 0) && (param_1[-1] != L'\\')) goto LAB_0097527b;
  if (iVar3 != 0) {
    do {
      if (*pwVar4 == L'\0') break;
      *param_1 = *pwVar4;
      param_1 = param_1 + 1;
      pwVar4 = pwVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (iVar3 != 0) goto LAB_009752a5;
  }
  param_1 = param_1 + -1;
  HVar2 = -0x7ff8ff86;
LAB_009752a5:
  *param_1 = L'\0';
  return HVar2;
}

