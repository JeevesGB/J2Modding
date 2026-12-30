// FUN_004dd9c0 at 004dd9c0

undefined4 * __thiscall FUN_004dd9c0(undefined4 *param_1,undefined4 *param_2,wchar_t *param_3)

{
  longlong lVar1;
  size_t sVar2;
  wchar_t *_Dst;
  errno_t eVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  sVar2 = wcsnlen(param_3,100);
  if (sVar2 != 0) {
    lVar1 = (ulonglong)(sVar2 + 1) * 2;
    _Dst = (wchar_t *)FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    param_1[4] = _Dst;
    if (_Dst != (wchar_t *)0x0) {
      eVar3 = wcsncpy_s(_Dst,sVar2 + 1,param_3,0xffffffff);
      if (eVar3 == 0) {
        *param_1 = *param_2;
        param_1[1] = param_2[1];
        param_1[2] = param_2[2];
        param_1[3] = param_2[3];
      }
      else {
        FUN_005431b5(param_1[4]);
        param_1[4] = 0;
      }
    }
  }
  return param_1;
}

