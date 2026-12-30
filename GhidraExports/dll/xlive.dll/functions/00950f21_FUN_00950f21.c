// FUN_00950f21 at 00950f21

int FUN_00950f21(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_2c [5];
  code *local_18;
  code *local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  ppwVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_2c[3] = (wchar_t *)0x0;
  local_2c[1] = L"XuiMultilineTextPresenter";
  local_2c[2] = L"XuiTextPresenter";
  local_18 = FUN_0094f1de;
  local_14 = FUN_0094f214;
  local_2c[4] = (wchar_t *)&LAB_0093f42c;
  local_10 = FUN_0094f2c3(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab626c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

