// FUN_0094727a at 0094727a

int FUN_0094727a(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_2c [5];
  code *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_2c[3] = (wchar_t *)0x0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  local_2c[1] = L"XuiBackButton";
  local_2c[2] = L"XuiButton";
  local_18 = FUN_00950fe1;
  local_14 = FUN_00910cec;
  local_2c[4] = (wchar_t *)&LAB_0093f42c;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab6124);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

