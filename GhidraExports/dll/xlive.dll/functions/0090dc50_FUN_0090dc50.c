// FUN_0090dc50 at 0090dc50

int FUN_0090dc50(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_30 [4];
  undefined1 *local_20;
  code *local_1c;
  code *local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  
  ppwVar2 = local_30;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_30[1] = L"XuiGamerCard";
  local_30[2] = L"XuiControl";
  local_1c = FUN_0090db4b;
  local_18 = FUN_0090d466;
  local_20 = &LAB_00506cfe;
  local_14 = FUN_0090d4b6(local_10);
  iVar1 = FUN_00946b8f(local_30,local_8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

