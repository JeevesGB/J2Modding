// FUN_00910938 at 00910938

wchar_t * FUN_00910938(int param_1,wchar_t *param_2,int *param_3)

{
  wchar_t *_Str;
  wchar_t wVar1;
  bool bVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  int iVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  
  pwVar3 = param_2;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  _Str = (wchar_t *)(**(int **)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 2);
  pwVar4 = wcsstr(_Str,param_2);
  bVar2 = false;
  do {
    if (pwVar4 == (wchar_t *)0x0) {
      return (wchar_t *)0x0;
    }
    pwVar6 = pwVar4 + ((int)pwVar3 - (int)(param_2 + 1) >> 1);
    pwVar7 = pwVar4;
    do {
      pwVar7 = pwVar7 + -1;
      if (pwVar7 < _Str) break;
      iVar5 = iswspace(*pwVar7);
    } while (iVar5 != 0);
    for (; ((wVar1 = *pwVar6, wVar1 != L'\0' && (wVar1 != L'=')) && (wVar1 != L':'));
        pwVar6 = pwVar6 + 1) {
    }
    if (((_Str < pwVar7) && (*pwVar7 != L';')) || ((*pwVar6 != L'=' && (*pwVar6 != L':')))) {
      if (*pwVar6 == L'\0') {
        pwVar4 = (wchar_t *)0x0;
      }
      else {
        pwVar4 = wcsstr(pwVar6,param_2);
      }
    }
    else {
      bVar2 = true;
    }
  } while (!bVar2);
  if (*pwVar6 != L'\0') {
    pwVar6 = pwVar6 + 1;
    wVar1 = *pwVar6;
    if (wVar1 != L'\0') {
      do {
        iVar5 = iswspace(wVar1);
        if (iVar5 == 0) break;
        pwVar6 = pwVar6 + 1;
        wVar1 = *pwVar6;
      } while (wVar1 != L'\0');
      wVar1 = *pwVar6;
      if (((wVar1 != L'\0') && (wVar1 != L';')) && ((wVar1 != L':' && (wVar1 != L'=')))) {
        *param_3 = 0;
        wVar1 = *pwVar6;
        pwVar3 = pwVar6;
        while ((wVar1 != L'\0' && (wVar1 != L';'))) {
          if (wVar1 == L':') goto LAB_00910a9f;
          if (wVar1 == L'=') break;
          pwVar3 = pwVar3 + 1;
          *param_3 = *param_3 + 1;
          wVar1 = *pwVar3;
        }
        if ((*pwVar3 == L':') || (*pwVar3 == L'=')) {
LAB_00910a9f:
          while( true ) {
            pwVar3 = pwVar3 + -1;
            if (pwVar3 <= pwVar6) {
              return pwVar6;
            }
            if (*param_3 == 0) break;
            iVar5 = iswspace(*pwVar3);
            if (iVar5 == 0) {
              return pwVar6;
            }
            *param_3 = *param_3 + -1;
          }
          return pwVar6;
        }
      }
    }
  }
  return (wchar_t *)0x0;
}

