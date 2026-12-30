// FUN_009479b5 at 009479b5

int FUN_009479b5(void)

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
  local_2c[1] = L"XuiMessageBox";
  local_2c[2] = L"XuiScene";
  local_2c[3] = (wchar_t *)FUN_00958651();
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  local_18 = FUN_00945897;
  local_14 = FUN_00910cec;
  local_1c = FUN_0093f1ff;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab616c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

