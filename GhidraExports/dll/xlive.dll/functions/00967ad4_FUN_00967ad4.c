// FUN_00967ad4 at 00967ad4

undefined4 FUN_00967ad4(undefined4 *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t *param_4)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  rsize_t _SizeInWords;
  int iVar5;
  
  pwVar3 = param_2;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  pwVar2 = param_3;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  iVar5 = ((int)pwVar2 - (int)(param_3 + 1) >> 1) + 3 + ((int)pwVar3 - (int)(param_2 + 1) >> 1);
  if (param_4 != (wchar_t *)0x0) {
    pwVar3 = param_4;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar5 = ((int)pwVar3 - (int)(param_4 + 1) >> 1) + 1 + iVar5;
  }
  _SizeInWords = iVar5 + 1;
  pwVar3 = (wchar_t *)FUN_00936e15(_SizeInWords * 2);
  *param_1 = pwVar3;
  if (pwVar3 == (wchar_t *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    wcscpy_s(pwVar3,_SizeInWords,param_2);
    wcscat_s((wchar_t *)*param_1,_SizeInWords,L"://");
    wcscat_s((wchar_t *)*param_1,_SizeInWords,param_3);
    if (param_4 != (wchar_t *)0x0) {
      pwVar3 = wcschr((wchar_t *)*param_1,L'#');
      if (pwVar3 == (wchar_t *)0x0) {
        wcscat_s((wchar_t *)*param_1,_SizeInWords,L"#");
      }
      wcscat_s((wchar_t *)*param_1,_SizeInWords,param_4);
    }
    uVar4 = 0;
  }
  return uVar4;
}

