// FUN_00952481 at 00952481

int FUN_00952481(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_2c [4];
  code *local_1c;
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
  local_2c[1] = L"XuiCandidateList";
  local_2c[2] = L"XuiList";
  local_18 = FUN_0094f19c;
  local_14 = FUN_00942a7b;
  local_1c = FUN_0095246d;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab6264);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

