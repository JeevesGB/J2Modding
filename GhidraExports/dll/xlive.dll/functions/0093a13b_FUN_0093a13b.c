// FUN_0093a13b at 0093a13b

undefined4
FUN_0093a13b(wchar_t *param_1,wchar_t *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  uint _SizeInWords;
  wchar_t wVar2;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (((param_3 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0x0)) ||
     (param_5 == (undefined4 *)0x0)) {
    uVar7 = 0x80070057;
  }
  else {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    pwVar5 = param_1;
    if (param_2 != (wchar_t *)0x0) {
      pwVar5 = param_2;
      do {
        wVar2 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar2 != L'\0');
      uVar3 = (int)pwVar5 - (int)(param_2 + 1) >> 1;
      pwVar5 = param_1;
      do {
        wVar2 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar2 != L'\0');
      uVar4 = (int)pwVar5 - (int)(param_1 + 1) >> 1;
      _SizeInWords = uVar4 + 1 + uVar3;
      if (((_SizeInWords <= uVar3) || (_SizeInWords <= uVar4)) ||
         ((0x7ffffffe < _SizeInWords ||
          (pwVar5 = (wchar_t *)FUN_00936e15(_SizeInWords * 2), pwVar5 == (wchar_t *)0x0)))) {
        return 0x8007000e;
      }
      wcscpy_s(pwVar5,_SizeInWords,param_2);
      wcscpy_s(pwVar5 + uVar3,_SizeInWords - uVar3,param_1);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
    do {
      iVar6 = FUN_00967fc2(pwVar5);
      if (pwVar5 == param_1) break;
      FUN_00936e40(pwVar5);
      pwVar5 = param_1;
      if (-1 < iVar6) {
        *param_5 = 1;
        pwVar5 = (wchar_t *)0x0;
      }
    } while (pwVar5 != (wchar_t *)0x0);
    if (iVar6 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
      uVar7 = 0x80300026;
    }
    else {
      puVar1 = (undefined4 *)(DAT_00ab62ec + iVar6 * 8);
      *param_3 = *puVar1;
      *param_4 = puVar1[1];
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6274);
      uVar7 = 0;
    }
  }
  return uVar7;
}

