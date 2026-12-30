// FUN_00967e09 at 00967e09

int FUN_00967e09(undefined4 *param_1,int param_2,wchar_t *param_3)

{
  rsize_t _SizeInWords;
  wchar_t wVar1;
  int iVar2;
  rsize_t _MaxCount;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  undefined4 local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  wchar_t *local_8;
  
  pwVar3 = param_3;
  if (((param_2 == 0) || (param_3 == (wchar_t *)0x0)) || (param_1 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_1 = 0;
  iVar2 = FUN_00967d98(param_3);
  if ((iVar2 != 0) || (iVar2 = FUN_00967dc0(pwVar3), iVar2 == 0)) {
    return -0x7fcfffee;
  }
  param_3 = (wchar_t *)0x0;
  iVar2 = FUN_0093e4e1(&param_3,param_2);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00967a6d(param_3,&local_14,&local_10,&local_c);
  if (-1 < iVar2) {
    pwVar4 = local_10;
    if (local_c != (wchar_t *)0x0) {
      pwVar4 = local_c;
    }
    wVar1 = *pwVar3;
    iVar2 = 0;
    local_8 = pwVar3;
    while (((wVar1 != L'\0' && (wVar1 == L'.')) &&
           ((local_8[1] == L'.' && ((local_8[2] == L'/' || (local_8[2] == L'\\'))))))) {
      local_8 = local_8 + 3;
      wVar1 = *local_8;
      iVar2 = iVar2 + 1;
    }
    pwVar3 = pwVar4;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    iVar2 = iVar2 + 1;
    pwVar3 = pwVar4 + ((int)pwVar3 - (int)(pwVar4 + 1) >> 1);
    if (0 < iVar2) {
      do {
        if (pwVar3 < pwVar4) break;
        do {
          if ((*pwVar3 == L'/') || (*pwVar3 == L'\\')) break;
          pwVar3 = pwVar3 + -1;
        } while (pwVar4 <= pwVar3);
        iVar2 = iVar2 + -1;
        pwVar3 = pwVar3 + -1;
      } while (0 < iVar2);
      if (0 < iVar2) {
        iVar2 = -0x7fcfffee;
        goto LAB_00967fa3;
      }
    }
    if ((pwVar3 < pwVar4) || (*pwVar3 != L'\0')) {
      pwVar3 = pwVar3 + 2;
    }
    _MaxCount = (int)pwVar3 - (int)pwVar4 >> 1;
    pwVar3 = local_8;
    do {
      wVar1 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar1 != L'\0');
    _SizeInWords = ((int)pwVar3 - (int)(local_8 + 1) >> 1) + 1 + _MaxCount;
    pwVar3 = (wchar_t *)FUN_0093e43d(_SizeInWords * 2);
    if (pwVar3 == (wchar_t *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      wcsncpy_s(pwVar3,_SizeInWords,pwVar4,_MaxCount);
      pwVar3[_MaxCount] = L'\0';
      wcscat_s(pwVar3,_SizeInWords,local_8);
      pwVar4 = pwVar3;
      if (local_c == (wchar_t *)0x0) {
        local_10 = pwVar3;
        pwVar4 = (wchar_t *)0x0;
      }
      iVar2 = FUN_00967ad4(param_1,local_14,local_10,pwVar4);
      FUN_0093e496(pwVar3);
    }
  }
LAB_00967fa3:
  FUN_0093e496(param_3);
  return iVar2;
}

