// FUN_009482d5 at 009482d5

int FUN_009482d5(void)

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
  local_2c[1] = L"XuiHVBlurEffect";
  local_2c[2] = L"XuiEffect";
  local_18 = FUN_00947f8a;
  local_14 = FUN_00945a32;
  local_2c[4] = (wchar_t *)&LAB_0093f42c;
  local_10 = FUN_00941d8e(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab61a0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

