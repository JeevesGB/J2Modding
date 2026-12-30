// FUN_0096a0e8 at 0096a0e8

int FUN_0096a0e8(int param_1,wchar_t *param_2)

{
  rsize_t _SizeInWords;
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *_Str;
  bool bVar5;
  
  _Str = param_2;
  pwVar2 = param_2;
  do {
    wVar1 = *pwVar2;
    pwVar2 = pwVar2 + 1;
  } while (wVar1 != L'\0');
  _SizeInWords = ((int)pwVar2 - (int)(param_2 + 1) >> 1) + 1;
  param_2 = (wchar_t *)FUN_00936e15(_SizeInWords * 2);
  iVar3 = 0;
  if (param_2 != (wchar_t *)0x0) {
    do {
      pwVar2 = wcschr(_Str,L'\\');
      if (pwVar2 == (wchar_t *)0x0) {
        wcscpy_s(param_2,_SizeInWords,_Str);
        _Str = (wchar_t *)0x0;
      }
      else {
        wcsncpy_s(param_2,_SizeInWords,_Str,(int)pwVar2 - (int)_Str >> 1);
        _Str = pwVar2 + 1;
      }
      pwVar4 = L"..";
      pwVar2 = param_2;
      do {
        wVar1 = *pwVar2;
        bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
        if (wVar1 != *pwVar4) {
LAB_0096a182:
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0096a187;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar2[1];
        bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
        if (wVar1 != pwVar4[1]) goto LAB_0096a182;
        pwVar2 = pwVar2 + 2;
        pwVar4 = pwVar4 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_0096a187:
      if (iVar3 == 0) {
        FUN_00938ce7(param_1,&param_1);
      }
      else {
        FUN_00939082(param_1,param_2,&param_1);
      }
    } while ((_Str != (wchar_t *)0x0) && (param_1 != 0));
    FUN_00936e40(param_2);
    iVar3 = param_1;
  }
  return iVar3;
}

