// FUN_00910ad6 at 00910ad6

void __thiscall FUN_00910ad6(int *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  ulong uVar2;
  
  if ((param_2 != (wchar_t *)0x0) && (*param_2 != L'\0')) {
    uVar2 = wcstoul(param_2,&param_2,10);
    wVar1 = *param_2;
    param_1[1] = uVar2;
    *param_1 = (wVar1 == L'%') + 1;
    if ((int)uVar2 < 0) {
      param_1[1] = 0;
    }
  }
  return;
}

