// FUN_0055581f at 0055581f

void __thiscall FUN_0055581f(CSimpleStringT<char,0> *param_1,wchar_t *param_2,va_list param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  iVar3 = _vscwprintf(param_2,param_3);
  iVar1 = iVar2 + iVar3;
  pcVar4 = ATL::CSimpleStringT<char,0>::PrepareWrite(param_1,iVar1);
  vswprintf_s((wchar_t *)(pcVar4 + iVar2 * 2),iVar3 + 1,param_2,param_3);
  ATL::CSimpleStringT<wchar_t,0>::SetLength((CSimpleStringT<wchar_t,0> *)param_1,iVar1);
  return;
}

