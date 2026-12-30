// FUN_0093ebe7 at 0093ebe7

undefined4 FUN_0093ebe7(undefined4 *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  int iVar2;
  wchar_t *pwVar3;
  
  if (param_2 != (wchar_t *)0x0) {
    pwVar3 = param_2;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar2 = (int)pwVar3 - (int)(param_2 + 1) >> 1;
    if (iVar2 != 0) {
      pwVar3 = (wchar_t *)FUN_00936e15(iVar2 * 2 + 2);
      if (pwVar3 == (wchar_t *)0x0) {
        return 0x8007000e;
      }
      wcscpy_s(pwVar3,iVar2 + 1,param_2);
      goto LAB_0093ec35;
    }
  }
  pwVar3 = (wchar_t *)0x0;
LAB_0093ec35:
  FUN_00936e40(*param_1);
  *param_1 = pwVar3;
  return 0;
}

