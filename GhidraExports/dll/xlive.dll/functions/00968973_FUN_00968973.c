// FUN_00968973 at 00968973

undefined4 FUN_00968973(wchar_t *param_1,undefined4 *param_2,int *param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  
  pwVar5 = param_1;
  pwVar3 = wcschr(param_1,L',');
  if (pwVar3 == (wchar_t *)0x0) {
    return 0;
  }
  iVar6 = (int)pwVar3 - (int)pwVar5 >> 1;
  if (*pwVar5 == L'@') {
    iVar4 = FUN_009688b6(pwVar5 + 1,0,iVar6 + -2,&param_1);
    if (iVar4 == 0) {
      return 0;
    }
    if ((int)param_1 < 0) {
      return 0;
    }
    if ((wchar_t *)0x3f < param_1) {
      return 0;
    }
    param_1 = *(wchar_t **)(&DAT_00ab8238 + (int)param_1 * 4);
  }
  else {
    iVar4 = FUN_009688b6(pwVar5,0,iVar6 + -1,&param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  pwVar1 = pwVar5 + 1;
  do {
    wVar2 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar2 != L'\0');
  iVar6 = FUN_00968912(pwVar3 + 1,((int)pwVar5 - (int)pwVar1 >> 1) - iVar6);
  *param_3 = iVar6;
  if (iVar6 == 0) {
    return 0;
  }
  *param_2 = param_1;
  return 1;
}

