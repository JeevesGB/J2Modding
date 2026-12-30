// FUN_0087af12 at 0087af12

int FUN_0087af12(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_2c [4];
  undefined1 *local_1c;
  code *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  ppwVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_c = 0;
  local_10 = 0;
  local_2c[1] = L"CustomPlayerList";
  local_2c[2] = L"XuiList";
  local_18 = FUN_0087aa04;
  local_14 = FUN_008bd806;
  local_1c = &LAB_00506cfe;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00a791d0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

