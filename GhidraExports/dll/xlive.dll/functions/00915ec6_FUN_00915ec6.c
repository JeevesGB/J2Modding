// FUN_00915ec6 at 00915ec6

int FUN_00915ec6(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_30 [4];
  undefined1 *local_20;
  code *local_1c;
  code *local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  ppwVar2 = local_30;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_30[1] = L"XuiHtmlControl";
  local_30[2] = L"XuiControl";
  local_30[3] = (wchar_t *)FUN_009168e9();
  local_1c = FUN_009154d8;
  local_18 = FUN_00910cec;
  local_20 = &LAB_00506cfe;
  local_14 = FUN_00915517(local_10);
  iVar1 = FUN_00946b8f(local_30,&local_8);
  if (-1 < iVar1) {
    DAT_00ab5ad8 = local_8;
    iVar1 = 0;
  }
  return iVar1;
}

