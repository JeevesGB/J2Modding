// FUN_0087d68b at 0087d68b

void __thiscall FUN_0087d68b(int *param_1,wchar_t *param_2,va_list param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[2];
  iVar3 = _vscwprintf(param_2,param_3);
  iVar1 = iVar2 + iVar3;
  iVar4 = FUN_0087cfcf(iVar1 + 1);
  if (-1 < iVar4) {
    FUN_0087d659(*param_1 + iVar2 * 2,iVar3 + 1,param_2,param_3);
    param_1[2] = iVar1;
  }
  return;
}

