// FUN_004d9674 at 004d9674

int FUN_004d9674(wchar_t *param_1,uint param_2,wchar_t *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  if ((param_2 == 0) || (0x7fffffff < param_2)) {
    iVar1 = -0x7ff8ffa9;
  }
  if (-1 < iVar1) {
    param_2 = param_2 - 1;
    iVar1 = 0;
    uVar2 = _vsnwprintf(param_1,param_2,param_3,&stack0x00000010);
    if (((int)uVar2 < 0) || (param_2 < uVar2)) {
      iVar1 = -0x7ff8ff86;
    }
    else if (uVar2 != param_2) {
      return 0;
    }
    param_1[param_2] = L'\0';
  }
  return iVar1;
}

