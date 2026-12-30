// FUN_008ee9f8 at 008ee9f8

int __thiscall FUN_008ee9f8(int *param_1,wchar_t *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) || ((uint)param_1[1] < 0x90)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
    while ((iVar2 != 0 &&
           ((*(wchar_t **)(iVar2 + 0x28) == (wchar_t *)0x0 ||
            (iVar1 = _wcsicmp(param_2,*(wchar_t **)(iVar2 + 0x28)), iVar1 != 0))))) {
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  return iVar2;
}

