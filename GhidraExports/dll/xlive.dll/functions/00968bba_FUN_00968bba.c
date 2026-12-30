// FUN_00968bba at 00968bba

undefined4 FUN_00968bba(undefined4 param_1,wchar_t *param_2,int *param_3)

{
  wchar_t wVar1;
  wchar_t *_Str;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iVar5;
  undefined4 local_8;
  
  _Str = param_2;
  *param_3 = 0;
  if ((param_2 != (wchar_t *)0x0) && (*param_2 != L'\0')) {
    local_8 = 0;
    param_2 = (wchar_t *)0x0;
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar3 = wcschr(_Str,L',');
    if (pwVar3 != (wchar_t *)0x0) {
      iVar5 = (int)pwVar3 - (int)_Str >> 1;
      iVar4 = FUN_009688b6(_Str,0,iVar5 + -1,&local_8);
      if ((iVar4 == 0) ||
         (iVar4 = FUN_009688b6(_Str,iVar5 + 1,((int)pwVar2 - (int)(_Str + 1) >> 1) + -1,&param_2),
         iVar4 == 0)) {
        return 0x80070057;
      }
      iVar4 = FUN_00936e15(0x18);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00968b00(param_1,local_8,param_2);
      }
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      *param_3 = iVar4;
      return 0;
    }
  }
  return 0x80300012;
}

