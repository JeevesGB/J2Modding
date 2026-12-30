// FUN_00960904 at 00960904

undefined4 __thiscall FUN_00960904(int param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  uint uVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  if (param_2 == (wchar_t *)0x0) {
    iVar5 = 0;
    pwVar4 = (wchar_t *)0x0;
  }
  else {
    pwVar4 = param_2;
    do {
      wVar1 = *pwVar4;
      pwVar4 = pwVar4 + 1;
    } while (wVar1 != L'\0');
    uVar2 = (int)pwVar4 - (int)(param_2 + 1) >> 1;
    if (*(uint *)(param_1 + 0x90) < uVar2) {
      return 0x80070057;
    }
    iVar5 = uVar2 + 0x32;
    pwVar4 = (wchar_t *)FUN_00936e15(iVar5 * 4);
    if (pwVar4 == (wchar_t *)0x0) {
      return 0x8007000e;
    }
    wcscpy_s(pwVar4,iVar5 * 2,param_2);
  }
  FUN_00936e40(*(undefined4 *)(param_1 + 0x5c));
  *(wchar_t **)(param_1 + 0x5c) = pwVar4;
  *(int *)(param_1 + 0x8c) = iVar5;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_0095de0d();
  uVar3 = FUN_0095dbe7();
  return uVar3;
}

