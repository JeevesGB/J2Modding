// FUN_009476b7 at 009476b7

int FUN_009476b7(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_2c [4];
  code *local_1c;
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
  local_2c[1] = L"XuiList";
  local_2c[2] = L"XuiControl";
  local_2c[3] = (wchar_t *)FUN_00956991();
  local_18 = FUN_009457f3;
  local_14 = FUN_0094582c;
  local_1c = FUN_0093f173;
  local_10 = FUN_00944577(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab6150);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

