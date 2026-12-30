// FUN_00947871 at 00947871

int FUN_00947871(void)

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
  local_2c[1] = L"XuiSlider";
  local_2c[2] = L"XuiControl";
  local_2c[3] = (wchar_t *)FUN_009575ee();
  local_18 = FUN_009429e8;
  local_14 = FUN_00942a1e;
  local_1c = FUN_0093f1d7;
  local_10 = FUN_0094486d(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab813c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

