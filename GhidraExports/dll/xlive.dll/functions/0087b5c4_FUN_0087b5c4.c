// FUN_0087b5c4 at 0087b5c4

int FUN_0087b5c4(void)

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
  local_2c[1] = (wchar_t *)PTR_u_FriendsDataList_00a692ac;
  local_2c[2] = L"XuiElement";
  local_18 = FUN_0087aff5;
  local_14 = FUN_0087aa9a;
  local_1c = &LAB_00506cfe;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00a79010);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

