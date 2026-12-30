// FUN_00947c3d at 00947c3d

int FUN_00947c3d(void)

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
  local_2c[3] = (wchar_t *)0x0;
  local_2c[1] = L"XuiTextureEffect";
  local_2c[2] = L"XuiEffect";
  local_18 = FUN_00942aff;
  local_14 = FUN_00942b38;
  local_1c = FUN_0093f277;
  local_10 = FUN_00941623(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab6184);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

