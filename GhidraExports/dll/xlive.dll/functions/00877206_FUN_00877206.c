// FUN_00877206 at 00877206

int FUN_00877206(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_30 [4];
  undefined1 *local_20;
  code *local_1c;
  code *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_8 [4];
  
  ppwVar2 = local_30;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_10 = 0;
  local_14 = 0;
  local_30[1] = L"XLiveMultilineEdit";
  local_30[2] = L"XuiMultilineEdit";
  local_1c = FUN_00876d90;
  local_18 = FUN_008a4ee5;
  local_20 = &LAB_00506cfe;
  iVar1 = FUN_00946b8f(local_30,local_8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

