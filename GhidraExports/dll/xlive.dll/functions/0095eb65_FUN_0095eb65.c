// FUN_0095eb65 at 0095eb65

uint __thiscall FUN_0095eb65(int *param_1,wchar_t *param_2,va_list param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = param_1[2];
  uVar3 = _vscwprintf(param_2,param_3);
  uVar4 = uVar3;
  if (-1 < (int)uVar3) {
    iVar1 = uVar2 + uVar3;
    uVar4 = iVar1 + 1;
    if ((((uVar2 < uVar4) && (uVar3 < uVar4)) && (uVar4 < 0x7fffffff)) &&
       ((uVar4 = FUN_00959d9d(uVar4), -1 < (int)uVar4 &&
        (uVar4 = vswprintf_s((wchar_t *)(*param_1 + uVar2 * 2),uVar3 + 1,param_2,param_3),
        -1 < (int)uVar4)))) {
      param_1[2] = iVar1;
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}

